#!/usr/bin/env sh
# Resolve the collector relative to the extracted package.
set -eu
package_dir=$(CDPATH= cd -- "$(dirname -- "$0")" && pwd)
exec python3 "$package_dir/benchmark.py" "$@"
