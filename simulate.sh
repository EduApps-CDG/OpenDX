#!/usr/bin/env bash
set -euo pipefail

fail() { printf 'simulate: %s\n' "$*" >&2; exit 1; }
usage() { printf 'Usage: %s <amdgpu|xe|nouveau|i915> -- <command> [args...]\n' "${0##*/}"; }
if [[ ${1:-} == -h || ${1:-} == --help ]]; then usage; exit 0; fi
(( $# >= 3 )) || { usage >&2; exit 2; }
driver=$1; shift
case $driver in amdgpu|xe|nouveau|i915) ;; *) fail "unknown DRM driver: $driver" ;; esac
[[ $1 == -- ]] || fail 'expected -- before the command'
shift
(( $# )) || fail 'missing command'
repo=$(cd -- "$(dirname -- "${BASH_SOURCE[0]}")" && pwd)
command -v python3 >/dev/null || fail 'python3 is required for DRM detection'
# Reject inherited shim injection rather than misidentifying a virtual node as hardware.
[[ ${LD_PRELOAD:-} != *noop_drm_shim* ]] || fail 'remove inherited drm-shim from LD_PRELOAD before automatic detection'
explicit=${OPENDX_DRM_DEVICE:-}
status=0
node=$(env -u LD_PRELOAD python3 "$repo/tools/simulation/probe.py" "$driver" physical "$explicit") || status=$?
if (( status == 0 )); then
    export OPENDX_DRM_DEVICE=$node
    unset ODX_SIMULATED_DRM
    printf 'simulate: physical %s, %s\n' "$driver" "$node" >&2
    exec "$@"
fi
(( status == 2 )) || exit "$status"
case $driver in
    amdgpu) library=libamdgpu_noop_drm_shim.so ;;
    nouveau) library=libnouveau_noop_drm_shim.so ;;
    i915) library=libintel_noop_drm_shim.so ;;
    xe) library=libxe_noop_drm_shim.so ;;
esac
shim=
# Search an explicit directory first; do not download or install packages during launch.
for directory in "${ODX_DRM_SHIM_DIR:-}" /usr/local/lib /usr/local/lib64 /usr/lib /usr/lib64 /usr/lib/*-linux-gnu; do
    if [[ -n $directory && -r $directory/$library ]]; then shim=$directory/$library; break; fi
done
[[ -n $shim ]] || fail "no accessible $driver hardware and $library not found; install Mesa drm-shim or set ODX_DRM_SHIM_DIR. No other driver will be substituted."
export LD_PRELOAD="$shim${LD_PRELOAD:+:$LD_PRELOAD}"
export ODX_SIMULATED_DRM=$driver
if [[ $driver == amdgpu ]]; then export AMDGPU_GPU_ID=${AMDGPU_GPU_ID:-renoir}; fi
status=0
node=$(python3 "$repo/tools/simulation/probe.py" "$driver" shim "$explicit") || status=$?
(( status == 0 )) || fail "the selected shim did not expose an accessible $driver node (status $status)"
export OPENDX_DRM_DEVICE=$node
printf 'simulate: shim %s, %s%s\n' "$driver" "$node" "${AMDGPU_GPU_ID:+, AMD profile=$AMDGPU_GPU_ID}" >&2
exec "$@"
