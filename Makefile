.DEFAULT_GOAL := help

MANIFEST        := repos.tsv
CLONE_BASE      ?= git@github.com:

.PHONY: help init init-https pull status list

help: ## Show available commands
	@awk 'BEGIN {FS = ":.*##"; printf "Usage: make [target]\n\nTargets:\n"} \
		/^[a-zA-Z_-]+:.*##/ { printf "  \033[36m%-14s\033[0m %s\n", $$1, $$2 }' \
		$(MAKEFILE_LIST)

init: ## Clone all missing standalone repos from repos.tsv (via SSH)
	@awk '!/^#/ && NF == 2 {print $$1, $$2}' $(MANIFEST) | while read -r path repo; do \
		if [ -d "$$path/.git" ]; then \
			echo "[ok] $$path"; \
		else \
			mkdir -p "$$(dirname "$$path")"; \
			git clone "$(CLONE_BASE)$$repo.git" "$$path"; \
		fi; \
	done

init-https: ## Clone all missing standalone repos via HTTPS (no SSH key needed)
	@$(MAKE) --no-print-directory init CLONE_BASE=https://github.com/

pull: ## Pull latest commits across all local standalone repos
	@awk '!/^#/ && NF == 2 {print $$1, $$2}' $(MANIFEST) | while read -r path repo; do \
		if [ -d "$$path/.git" ]; then \
			printf "[pull] %-28s " "$$path"; \
			git -C "$$path" pull --ff-only; \
		else \
			echo "[miss] $$path (run 'make init')"; \
		fi; \
	done

status: ## Show hub status and any dirty/unpushed standalone repos
	@echo "=== 42-school (hub) ==="
	@git status -sb
	@awk '!/^#/ && NF == 2 {print $$1}' $(MANIFEST) | while read -r path; do \
		if [ ! -d "$$path/.git" ]; then \
			echo "=== $$path (missing) ==="; \
		else \
			st=$$(git -C "$$path" status -sb); \
			if [ "$$(echo "$$st" | wc -l)" -gt 1 ] || echo "$$st" | grep -qE "ahead|behind"; then \
				echo "=== $$path ==="; \
				echo "$$st"; \
			fi; \
		fi; \
	done

list: ## List all tracked project paths and standalone repositories
	@awk '!/^#/ && NF == 2 {printf "  %-28s -> https://github.com/%s\n", $$1, $$2}' $(MANIFEST)
