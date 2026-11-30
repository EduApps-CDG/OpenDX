#!/usr/bin/env bash
set -e

opendx_repo_dir=$(cd -- "$(dirname -- "${BASH_SOURCE[0]}")" && pwd)
source "$opendx_repo_dir/setpath.sh"
cd -- "$opendx_repo_dir/build/opendx"

exec gdb --return-child-result -x "$opendx_repo_dir/.gdbinit"
