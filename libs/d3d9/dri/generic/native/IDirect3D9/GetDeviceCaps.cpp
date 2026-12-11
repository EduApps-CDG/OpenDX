#include "../private.hpp"
#include "../../../../native/capabilities.hpp"
#include <config.hpp>

#ifndef OPENDX_WINE
/** Reports the available renderer profile for one adapter in the native inventory. */
[[gnu::visibility("hidden")]] HRESULT WINAPI IDirect3D9::nativeGetDeviceCaps(
    UINT adapter, D3DDEVTYPE type, D3DCAPS9* caps) {
    // Reject a missing output without consulting the runtime.
    if (!caps) return D3DERR_INVALIDCALL;
    const auto& inventory = odx::d3d9::factoryCaps;
    // The active runtime publishes the profile array and its ordinal range together.
    if (adapter >= inventory.count) return D3DERR_INVALIDCALL;
    const auto* profile = inventory.profiles + adapter;
    // Unsupported adapters have no available profile in this inventory.
    if (type != D3DDEVTYPE_HAL || !profile->DeviceType) return D3DERR_NOTAVAILABLE;
    *caps = *profile;
    return D3D_OK;
}

/** Reads the shared factory profile without selecting a device dispatch table. */
[[gnu::section(".text.hot.opendx_d3d9_factory")]]
HRESULT WINAPI IDirect3D9::GetDeviceCaps(UINT adapter, D3DDEVTYPE type, D3DCAPS9* caps) {
    return nativeGetDeviceCaps(adapter, type, caps);
}
#endif
