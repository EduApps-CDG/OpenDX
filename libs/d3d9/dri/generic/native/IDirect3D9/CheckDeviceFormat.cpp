#include "../../../../native/capabilities.hpp"
#include "../../../../native/device_format.h"

#ifndef OPENDX_WINE
/** Checks an adapter's format capabilities using the existing native inventory. */
[[gnu::section(".text.hot.opendx_d3d9_factory")]]
HRESULT WINAPI IDirect3D9::CheckDeviceFormat(UINT adapter, D3DDEVTYPE type, D3DFORMAT display,
                                             DWORD usage, D3DRESOURCETYPE resource, D3DFORMAT format) {
    const auto& inventory = odx::d3d9::factoryCaps;
    if (adapter >= inventory.count || type != D3DDEVTYPE_HAL) return D3DERR_INVALIDCALL;
    const auto adapterBit = std::uint64_t{1} << adapter;
    const bool accelerated = inventory.acceleratedAdapters & adapterBit;
    // A baseline software profile can expose formats without hardware acceleration.
    if (!accelerated && !inventory.profiles[adapter].DeviceType) return D3DERR_NOTAVAILABLE;
    return odx_d3d9_check_device_format(display, usage, resource, format, accelerated,
                                        (inventory.renderTargetAdapters & adapterBit) != 0);
}
#endif
