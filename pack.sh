#!/usr/bin/env bash
set -euo pipefail

# Read the revision from the checkout that supplies both package builds.
root=$(cd -- "$(dirname -- "${BASH_SOURCE[0]}")" && pwd)
cd "$root"
revision=$(git rev-parse --verify HEAD)

# Adds the native launcher to the tar while preserving the CPack install layout.
pack_linux() (
    build_dir=${OPENDX_LINUX_BUILD_DIR:-build}
    cmake -S . -B "$build_dir"
    cmake --build "$build_dir" --parallel "${CMAKE_BUILD_PARALLEL_LEVEL:-4}"
    stage=$(mktemp -d)
    trap 'rm -rf -- "$stage"' EXIT
    mkdir -p "$stage/opendx/benchmark"
    cp tests/package/benchmark.sh tests/package/benchmark.py \
        tests/basic_window/benchmark_d3d9.py "$stage/opendx/benchmark/"
    printf '%s\n' "$revision" > "$stage/opendx/benchmark/COMMIT.txt"
    printf '%s\n' sample d3d9cube > "$stage/opendx/benchmark/programs.txt"
    # Upgraded build directories can still contain the removed DRM probe.
    tar --exclude=opendx/bin/d3d9-drm-probe -cf "$root/opendx.tar" \
        -C "$build_dir" opendx -C "$stage" opendx/benchmark
    (
        cd "$build_dir"
        cpack
    )
    mv "$build_dir"/opendx*.deb "$root/opendx.deb"
    mv "$build_dir"/opendx*.rpm "$root/opendx.rpm"
)

# Cross-compiles only the Windows samples and stages the portable test ZIP.
pack_windows_tests() (
    build_dir=${OPENDX_WINDOWS_BUILD_DIR:-build/package-windows}
    compiler=${OPENDX_MINGW_CXX:-x86_64-w64-mingw32-g++}
    # Avoid falling back to a host compiler when MinGW is missing.
    if ! command -v "$compiler" >/dev/null; then
        printf 'Missing MinGW x86-64 compiler. Install g++-mingw-w64-x86-64 or set OPENDX_MINGW_CXX.\n' >&2
        exit 1
    fi
    cmake -S . -B "$build_dir" -DCMAKE_SYSTEM_NAME=Windows -DCMAKE_BUILD_TYPE=Release \
        -DCMAKE_CXX_COMPILER="$compiler" -DCMAKE_EXE_LINKER_FLAGS=-static
    cmake --build "$build_dir" --target sample d3d9cube --parallel "${CMAKE_BUILD_PARALLEL_LEVEL:-4}"
    stage=$(mktemp -d)
    trap 'rm -rf -- "$stage"' EXIT
    cp "$build_dir/sample.exe" "$build_dir/d3d9cube.exe" tests/package/benchmark.bat "$stage/"
    printf '%s\n' "$revision" > "$stage/COMMIT.txt"
    cd "$stage"
    cmake -E tar cf "$root/opendx-tests-windows-x86_64.zip" --format=zip -- \
        sample.exe d3d9cube.exe benchmark.bat COMMIT.txt
)

# Allow CI to run each package with only the required toolchain installed.
case "${1:-all}" in
    --linux) pack_linux ;;
    --windows-tests) pack_windows_tests ;;
    all) pack_linux; pack_windows_tests ;;
    *) printf 'Usage: %s [--linux | --windows-tests]\n' "$0" >&2; exit 2 ;;
esac
