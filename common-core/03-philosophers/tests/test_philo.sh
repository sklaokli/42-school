#!/usr/bin/env bash
set -euo pipefail

DIR="$(CDPATH='' cd -- "$(dirname -- "$0")/.." && pwd)"
BIN="$DIR/philo"
PASS=0
TOTAL=0

check() {
    local name="$1"
    shift
    TOTAL=$((TOTAL + 1))
    if "$@"; then
        PASS=$((PASS + 1))
        printf '  [PASS] %s\n' "$name"
    else
        printf '  [FAIL] %s\n' "$name"
    fi
}

echo "=== PHILOSOPHERS SMOKE TESTS ==="

# Invalid arguments
check "no args returns non-zero" bash -c "! '$BIN' >/dev/null 2>&1"
check "too few args returns non-zero" bash -c "! '$BIN' 4 410 100 >/dev/null 2>&1"
check "non-numeric arg returns non-zero" bash -c "! '$BIN' abc 410 100 100 >/dev/null 2>&1"
check "zero philosophers returns non-zero" bash -c "! '$BIN' 0 410 100 100 >/dev/null 2>&1"

# Single philosopher must die
OUT1="$(timeout 3 "$BIN" 1 200 100 100)"
check "1 philosopher dies cleanly" grep -q "died" <<<"$OUT1"

# 4 philosophers eating 3 meals each must terminate without death
OUT2="$(timeout 5 "$BIN" 4 410 100 100 3)"
check "4 philosophers finish 3 meals without death" bash -c '! grep -q "died" <<<"$1" && grep -q "is eating" <<<"$1"' _ "$OUT2"

# Valgrind leak check on finite run
if command -v valgrind >/dev/null 2>&1; then
    check "Valgrind 0 leaks / 0 errors (4 410 100 100 2)" \
        timeout 10 valgrind --leak-check=full --show-leak-kinds=all --error-exitcode=1 \
            "$BIN" 4 410 100 100 2 >/dev/null 2>&1
fi

printf 'RESULTS: %d passed / %d total tests\n' "$PASS" "$TOTAL"
test "$PASS" -eq "$TOTAL"
