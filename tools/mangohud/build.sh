#!/usr/bin/env bash
set -euo pipefail

here=$(cd -- "$(dirname -- "${BASH_SOURCE[0]}")" && pwd)
checkout="$here/mango-src"
work="$here/../../build/mangohud"
upstream=https://github.com/flightlessmango/MangoHud.git
version=0.8.4
revision=992103e4fb744897826de04ea00a2f71e7018214

# Let the release workflow read the pinned version without fetching or building.
if [[ ${1:-} == --version ]]; then
    printf '%s\n' "$version"
    exit 0
fi

# Keep the upstream checkout pristine and pinned to the version the patch targets.
if [[ ! -e "$checkout" ]]; then
    git clone --branch "v$version" --depth 1 --recurse-submodules "$upstream" "$checkout"
fi
if [[ $(git -C "$checkout" rev-parse HEAD) != "$revision" ]]; then
    printf 'MangoHud: expected revision %s in %s\n' "$revision" "$checkout" >&2
    exit 1
fi

submodule="$checkout/modules/minhook"
expected_module=$(git -C "$checkout" rev-parse "$revision:modules/minhook")
if [[ ! -e "$submodule/.git" ]]; then
    git -C "$checkout" submodule update --init --recursive
fi
if [[ $(git -C "$submodule" rev-parse HEAD) != "$expected_module" ]]; then
    printf 'MangoHud: expected MinHook revision %s in %s\n' "$expected_module" "$submodule" >&2
    exit 1
fi

mkdir -p "$work"
export CCACHE_DIR="${CCACHE_DIR:-$work/ccache}"
export MESON_PACKAGE_CACHE_DIR="${MESON_PACKAGE_CACHE_DIR:-$work/packagecache}"
mkdir -p "$MESON_PACKAGE_CACHE_DIR"
patch_id=$(sha256sum "$here/opendx.patch")
stage="$work/source-${patch_id:0:12}"

# Construct a fresh staged tree whenever the integration patch changes.
if [[ ! -d "$stage" ]]; then
    staging=$(mktemp -d "$work/stage.XXXXXXXX")
    trap 'rm -rf -- "$staging"' EXIT
    git -C "$checkout" archive "$revision" | tar -x -C "$staging"
    mkdir -p "$staging/modules/minhook"
    git -C "$submodule" archive "$expected_module" | tar -x -C "$staging/modules/minhook"
    git -C "$staging" apply --check "$here/opendx.patch"
    git -C "$staging" apply "$here/opendx.patch"
    mkdir -p "$staging/src/opendx"
    cp "$here/src/"* "$staging/src/opendx/"
    mv -T "$staging" "$stage"
    trap - EXIT
else
    # Keep object files valid when input contents have not changed.
    for file in "$here/src/"*; do
        target="$stage/src/opendx/${file##*/}"
        if ! cmp -s "$file" "$target"; then
            cp "$file" "$target"
        fi
    done
fi

output="$stage/build"
# Resolve the version from MangoHud's Meson project inside the archived tree.
export GIT_CEILING_DIRECTORIES="$(realpath "$work")${GIT_CEILING_DIRECTORIES:+:$GIT_CEILING_DIRECTORIES}"
# Meson keeps downloaded dependencies in the local staged source.
if [[ ! -f "$output/build.ninja" ]]; then
    meson setup "$output" "$stage" --buildtype=release --prefix=/usr --libdir=lib \
        -Dtests=disabled
fi
meson compile -C "$output" -j "${OPENDX_MANGOHUD_JOBS:-4}"
runtime="$work/runtime"
meson install -C "$output" --destdir "$runtime" --no-rebuild
# Make the manifest load the adjacent runtime in both packaged and local installs.
sed -i 's|/usr/lib/mangohud/libMangoHud.so|../../../lib/mangohud/libMangoHud.so|' \
    "$runtime/usr/share/vulkan/implicit_layer.d"/MangoHud.*.json
printf 'Run with %q APPLICATION [ARGUMENTS...]\n' "$(realpath "$runtime/usr/bin/mangohud")"

# Keep the MangoHud distribution in a separate CPack project.
if [[ ${1:-} == --package ]]; then
    packages="$work/packages"
    cmake -S "$here/package" -B "$packages" \
        -DMANGOHUD_VERSION="$version" -DMANGOHUD_STAGE="$stage" \
        -DMANGOHUD_RUNTIME="$runtime/usr"
    cpack --config "$packages/CPackConfig.cmake" -B "$packages"
fi
