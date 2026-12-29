.PHONY: help init sync status ssh-push

help:
	@echo "42-school submodule commands:"
	@echo "  make init      Initialize all submodules on 'main' and configure SSH push URLs"
	@echo "  make sync      Pull latest 'main' from all standalone repos into 42-school"
	@echo "  make status    Show root status and any dirty/unpushed submodules"
	@echo "  make ssh-push  Configure SSH pushurl on all submodules (for git push inside projects)"

init:
	git submodule update --init --recursive
	git submodule foreach --quiet 'git checkout main'
	$(MAKE) ssh-push

sync:
	git submodule update --remote --merge
	@git status -sb

status:
	@echo "=== 42-school (root) ==="
	@git status -sb
	@git submodule foreach --quiet 'st=$$(git status -sb); if [ "$$(echo "$$st" | wc -l)" -gt 1 ] || echo "$$st" | grep -qE "ahead|behind"; then echo "=== $$sm_path ==="; echo "$$st"; fi'

ssh-push:
	@git submodule foreach --quiet 'url=$$(git config --get remote.origin.url); ssh_url=$$(echo "$$url" | sed -E "s|^https://github\.com/|git@github.com:|"); git config remote.origin.pushurl "$$ssh_url"'
	@echo "Configured SSH pushurl for all submodules."
