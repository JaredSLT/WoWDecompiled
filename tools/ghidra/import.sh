#!/bin/bash
# Rebuild ghidra/WoW1121 from ghidra/WoW.exe. Pass --force to reimport.
set -euo pipefail
ROOT="$(cd "$(dirname "$0")/../.." && pwd)"
GHIDRA="${GHIDRA:-/home/deckardcain/ghidra-12.1/support/analyzeHeadless}"
EXE_SRC="/run/media/deckardcain/NVME1/WoW/clients/World-of-Warcraft-1.12.1/WoW.exe"
mkdir -p "$ROOT/ghidra/WoW1121" "$ROOT/ghidra/verify"
if [[ ! -f "$ROOT/ghidra/WoW.exe" ]]; then
    cp "$EXE_SRC" "$ROOT/ghidra/WoW.exe"
fi
if [[ -f "$ROOT/ghidra/WoW1121/WoW1121.gpr" && "${1:-}" != "--force" ]]; then
    echo "project exists: $ROOT/ghidra/WoW1121 (pass --force to reimport)"
    exit 0
fi
"$GHIDRA" "$ROOT/ghidra/WoW1121" WoW1121 \
    -import "$ROOT/ghidra/WoW.exe" \
    -processor x86:LE:32:default \
    -cspec windows \
    -overwrite \
    -analysisTimeoutPerFile 7200 \
    -log "$ROOT/ghidra/verify/import.log"
