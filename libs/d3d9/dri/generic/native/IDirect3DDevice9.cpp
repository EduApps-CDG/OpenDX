#include <config.hpp>
#include <d3d9.h>

#include "../../../device_backend.hpp"

/** Initializes the common device state before a backend attaches its resources. */
IDirect3DDevice9::IDirect3DDevice9()
    : IUnknown{}, hFocusWindow(nullptr), resourceOwner(d3d9ResourceIdentity()) {
}

/** Releases the backend and its graphics resources, if attached. */
IDirect3DDevice9::~IDirect3DDevice9() {
    SetTexture(0, nullptr);
    delete backend;
}
