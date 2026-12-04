#!/usr/bin/env bash
set -euo pipefail
shopt -s nullglob globstar
export LC_ALL=C

# Prints a count and a percentage truncated to two decimal places.
print_coverage() {
    local label=$1 complete=$2 total=$3
    local basis_points=0
    local fraction

    # Empty DLLs contribute zero to both counts.
    if (( total > 0 )); then
        basis_points=$((complete * 10000 / total))
    fi
    printf -v fraction '%02d' "$((basis_points % 100))"
    # Strip trailing zeros and omit the decimal point for whole percentages.
    fraction=${fraction%0}
    fraction=${fraction%0}
    printf '%s %d/%d (%s%% complete)\n' "$label" "$complete" "$total" \
        "$((basis_points / 100))${fraction:+.$fraction}"
}

list=false
# Keep the default report compact and show individual functions on request.
case "${1:-}" in
    '') ;;
    --list) list=true ;;
    -h|--help)
        printf 'Usage: %s [--list]\n' "${0##*/}"
        printf 'Counts DRI method and export files without an @stub comment.\n'
        printf 'Use --list to show the completed files under each DLL.\n'
        exit 0
        ;;
    *)
        printf 'Usage: %s [--list]\n' "${0##*/}" >&2
        exit 2
        ;;
esac
# Accept only the supported single option.
if (( $# > 1 )); then
    printf 'Usage: %s [--list]\n' "${0##*/}" >&2
    exit 2
fi

repo=$(cd -- "$(dirname -- "${BASH_SOURCE[0]}")" && pwd)
stub_marker='//[[:blank:]]*@stub([^[:alnum:]_]|$)'
complete_total=0
source_total=0

printf '== OpenDX coverage ==\n'
# A DRI tree represents one DLL, including an empty tree such as Ole32.
for dri in "$repo"/libs/*/dri/; do
    module=${dri%/dri/}
    complete_files=()
    sources=0

    # Only driver/generation/interface method and export files are coverage entries.
    for source in "$dri"*/*/*/**/*.cpp; do
        # Shared implementations support the generated methods and are outside the count.
        [[ "$source" != "${dri}generic/"* ]] || continue
        # Ignore directories with a .cpp suffix.
        [[ -f "$source" ]] || continue
        sources=$((sources + 1))
        content=$(<"$source")
        # A generated delegation still carries the marker and remains a stub here.
        if [[ ! $content =~ $stub_marker ]]; then
            complete_files+=("${source#"$dri"}")
        fi
    done

    completed=${#complete_files[@]}
    print_coverage "${module##*/}.dll:" "$completed" "$sources"
    # Include the driver, generation and interface to distinguish methods with the same name.
    if [[ $list == true ]] && (( completed > 0 )); then
        printf '  %s\n' "${complete_files[@]}"
    fi
    complete_total=$((complete_total + completed))
    source_total=$((source_total + sources))
done

printf '\n'
print_coverage Total "$complete_total" "$source_total"
