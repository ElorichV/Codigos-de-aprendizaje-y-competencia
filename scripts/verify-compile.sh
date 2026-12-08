#!/usr/bin/env bash
set -uo pipefail

ROOT_DIR="$(cd "$(dirname "${BASH_SOURCE[0]}")/.." && pwd)"
TMP_BIN="/tmp/omi_check"

passed=0
failed=0
failed_files=()

echo "=================================================="
echo "  Algoritmia OMI - C++17 Compilation Verification"
echo "=================================================="

while IFS= read -r -d '' file; do
    rel="${file#"$ROOT_DIR/"}"
    if g++ -std=c++17 -O2 -Wall -o "$TMP_BIN" "$file" 2>/tmp/omi_err.log; then
        echo "[PASS] $rel"
        ((passed++))
    else
        echo "[FAIL] $rel"
        cat /tmp/omi_err.log
        failed_files+=("$rel")
        ((failed++))
    fi
done < <(find "$ROOT_DIR/Codigos de aprendizaje" "$ROOT_DIR/Codigos de la OMI" -type f -name "*.cpp" -print0 | sort -z)

rm -f "$TMP_BIN" /tmp/omi_err.log

echo "=================================================="
echo "Summary: $passed passed, $failed failed (total: $((passed + failed)))"
echo "=================================================="

if (( failed > 0 )); then
    echo "Failed files:"
    for f in "${failed_files[@]}"; do
        echo "  - $f"
    done
    exit 1
fi
