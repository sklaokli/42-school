#!/usr/bin/env bash
set -euo pipefail

DIR="$(CDPATH='' cd -- "$(dirname -- "$0")/.." && pwd)"
OUT="$(mktemp)"
SERVER_PID=""
PASS=0
TOTAL=0

cleanup() {
    if [[ -n "$SERVER_PID" ]]; then
        kill "$SERVER_PID" 2>/dev/null || true
        wait "$SERVER_PID" 2>/dev/null || true
    fi
    rm -f "$OUT"
}
trap cleanup EXIT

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

echo "=== MINITALK SMOKE TESTS ==="

# Argument & PID validation
check "missing args exits non-zero" bash -c "! '$DIR/client' >/dev/null 2>&1"
check "non-numeric PID exits non-zero" bash -c "! '$DIR/client' abc hello >/dev/null 2>&1"
check "non-existent PID exits non-zero" bash -c "! '$DIR/client' 999999 hello >/dev/null 2>&1"

# Start server and extract PID
"$DIR/server" >"$OUT" 2>&1 &
SERVER_PID=$!
sleep 0.2

PID_LINE="$(head -n 1 "$OUT")"
check "server prints PID header" test "$PID_LINE" = "PID: $SERVER_PID"

"$DIR/client" "$SERVER_PID" "Hello 42 Bangkok!" >/dev/null
"$DIR/client" "$SERVER_PID" "Signals: SIGUSR1 & SIGUSR2" >/dev/null
"$DIR/client" "$SERVER_PID" "Unicode: 42 🚀" >/dev/null
sleep 0.1

BODY="$(tail -n +2 "$OUT")"
EXPECTED=$'Hello 42 Bangkok!\nSignals: SIGUSR1 & SIGUSR2\nUnicode: 42 🚀'
check "server received all ASCII + UTF-8 messages" test "$BODY" = "$EXPECTED"

printf 'RESULTS: %d passed / %d total tests\n' "$PASS" "$TOTAL"
test "$PASS" -eq "$TOTAL"
