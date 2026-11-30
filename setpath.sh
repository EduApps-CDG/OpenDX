#!/usr/bin/env bash
# Give this checkout's binaries and libraries priority in the build environment.
opendx_build_dir=$(cd -- "$(dirname -- "${BASH_SOURCE[0]}")" && pwd)/build/opendx

export PATH="$opendx_build_dir/bin${PATH:+:$PATH}"
export LD_LIBRARY_PATH="$opendx_build_dir/lib${LD_LIBRARY_PATH:+:$LD_LIBRARY_PATH}"

unset opendx_build_dir
