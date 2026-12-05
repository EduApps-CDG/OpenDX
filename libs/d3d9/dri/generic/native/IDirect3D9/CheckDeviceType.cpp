#include <d3d9.h>
#include "../../../../native/capabilities.hpp"
#include "../../../../native/device_type.h"

#ifndef OPENDX_WINE
/** Checks whether an enumerated Intel hardware HAL supports the presentation formats. */
[[gnu::section(".text.hot.opendx_d3d9_factory")]]
HRESULT WINAPI IDirect3D9::CheckDeviceType(UINT adapter, D3DDEVTYPE type, D3DFORMAT display,
                                          D3DFORMAT backbuffer, BOOL windowed) {
    const auto& inventory = odx::d3d9::factoryCaps;
    // The D3D9 contract rejects ordinals outside the inventory and unknown device types.
    if (adapter >= inventory.count || type != D3DDEVTYPE_HAL) return D3DERR_INVALIDCALL;
    // A software or copy-only path cannot advertise a hardware-accelerated HAL.
    if (!(inventory.acceleratedAdapters & (std::uint64_t{1} << adapter))) {
        return D3DERR_NOTAVAILABLE;
    }
    return odx_d3d9_check_presentation(display, backbuffer, windowed);
}
#endif
