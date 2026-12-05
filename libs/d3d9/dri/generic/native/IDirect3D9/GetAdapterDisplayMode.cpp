#include <d3d9.h>
#include "../../../../native/adapter_display_mode.hpp"
#include "../../../../native/capabilities.hpp"

#ifndef OPENDX_WINE
/** Queries KMS for native clients without a desktop monitor event source. */
[[gnu::cold]] static HRESULT getUncachedAdapterDisplayMode(UINT adapter, D3DDISPLAYMODE* mode) {
    const auto active = odx::d3d9::readAdapterDisplayMode(OpenDX::getInstance()->getDevice(adapter));
    if (!active.Width) return D3DERR_NOTAVAILABLE;
    *mode = active;
    return D3D_OK;
}

/** Copies the active scanout mode for this DRM adapter into caller-owned storage. */
static inline HRESULT copyAdapterDisplayMode(UINT adapter, D3DDISPLAYMODE* mode) {
    const auto& inventory = odx::d3d9::factoryCaps;
    // Validate the caller's ordinal and output before accessing the cache.
    if (!mode || adapter >= inventory.count) return D3DERR_INVALIDCALL;
    const auto packed = inventory.displayModes[adapter].load(std::memory_order_relaxed);
    if (packed == odx::d3d9::uncachedDisplayMode) [[unlikely]] {
        return getUncachedAdapterDisplayMode(adapter, mode);
    }
    // Render-only adapters without a visible mode have no dimensions to return.
    if (!packed) return D3DERR_NOTAVAILABLE;
    *mode = {static_cast<UINT>(packed & UINT16_MAX), static_cast<UINT>((packed >> 16) & UINT16_MAX),
             static_cast<UINT>(packed >> 32), D3DFMT_X8R8G8B8};
    return D3D_OK;
}

/** Returns the current mode of the selected factory adapter. */
[[gnu::section(".text.hot.opendx_d3d9_factory")]]
HRESULT WINAPI IDirect3D9::GetAdapterDisplayMode(UINT adapter, D3DDISPLAYMODE* mode) {
    return copyAdapterDisplayMode(adapter, mode);
}

/** Returns the adapter mode for the device's implicit swap chain. */
HRESULT WINAPI IDirect3DDevice9::GetDisplayMode(UINT swapChain, D3DDISPLAYMODE* mode) {
    // OpenDX exposes swap chain zero on successfully created native devices.
    if (swapChain != 0 || !deviceType) return D3DERR_INVALIDCALL;
    return copyAdapterDisplayMode(adapterOrdinal, mode);
}
#endif
