#!/usr/bin/env bash
set -euo pipefail

if (( ! $# )); then
    printf 'Usage: %s program.exe [arguments...]\n' "${0##*/}" >&2
    exit 2
fi

installation=$(dirname -- "$(realpath -- "${BASH_SOURCE[0]}")")
export WINEPREFIX="${installation%/*}"

# Wine loads the native replacements from this prefix and looks up their Unix bridge here.
export WINEDLLPATH="$installation/wine${WINEDLLPATH:+:$WINEDLLPATH}"
overrides=('opendx-unix=b')
while IFS= read -r module; do
    if [[ $module != opendx-unix.dll ]]; then
        overrides+=("${module%.dll}=n")
    fi
done < "$installation/wine/modules.list"
WINEDLLOVERRIDES=$(IFS=';'; printf '%s' "${overrides[*]}")
export WINEDLLOVERRIDES
exec "${ODX_WINE_EXECUTABLE:-wine}" "$@"
