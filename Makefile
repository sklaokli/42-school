.DEFAULT_GOAL := help

.PHONY: help init sync status ssh-push

help: ## Show available commands
	@awk 'BEGIN {FS = ":.*##"; printf "Usage: make [target]\n\nTargets:\n"} \
		/^[a-zA-Z_-]+:.*##/ { printf "  \033[36m%-14s\033[0m %s\n", $$1, $$2 }' \
		$(MAKEFILE_LIST)

init: ## Initialize all submodules on 'main' and configure SSH push URLs
	git submodule update --init --recursive
	git submodule foreach --quiet 'git checkout main'
	@$(MAKE) --no-print-directory ssh-push

sync: ## Pull latest 'main' from all standalone repos into 42-school
	git submodule update --remote --merge
	@git status -sb

status: ## Show root status and any dirty/unpushed submodules
	@echo "=== 42-school (root) ==="
	@git status -sb
	@git submodule foreach --quiet 'st=$$(git status -sb); if [ "$$(echo "$$st" | wc -l)" -gt 1 ] || echo "$$st" | grep -qE "ahead|behind"; then echo "=== $$sm_path ==="; echo "$$st"; fi'

ssh-push: ## Configure SSH pushurl on all submodules (for git push inside projects)
	@git submodule foreach --quiet 'url=$$(git config --get remote.origin.url); ssh_url=$$(echo "$$url" | sed -E "s|^https://github\.com/|git@github.com:|"); git config remote.origin.pushurl "$$ssh_url"'
	@echo "Configured SSH pushurl for all submodules."
