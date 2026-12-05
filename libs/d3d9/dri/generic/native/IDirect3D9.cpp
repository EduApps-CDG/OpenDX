#include <config.hpp>
#include <d3d9.h>

#include "../../../device_backend.hpp"

/** Initializes the factory without opening or probing DRM. */
[[gnu::section(".text.hot.opendx_d3d9_factory")]]
export IDirect3D9::IDirect3D9(UINT) : IUnknown{}, m_cRef(1), m_device(nullptr), m_hFocusWindow(nullptr) {
}

/** Releases the legacy backend's cached device without affecting the caller's reference. */
IDirect3D9::~IDirect3D9() {
    if (m_device) {
        m_device->Release();
    }
}
