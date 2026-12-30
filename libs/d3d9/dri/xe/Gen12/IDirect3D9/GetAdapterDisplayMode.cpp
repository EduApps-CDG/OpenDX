// OpenDX DRI stub generator SHA-256: bed8853595df9ebc0e352b8198cdca9e80021565e89177aed3927cbe7a913a3a
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d9::xe::Gen12 {

/** Reports an unimplemented IDirect3D9::GetAdapterDisplayMode and returns a safe fallback. */
HRESULT WINAPI IDirect3D9Stub::GetAdapterDisplayMode(::IDirect3D9& receiver, unsigned int adapter, D3DDISPLAYMODE * mode) { //@stub
    std::fputs("Method IDirect3D9::GetAdapterDisplayMode not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d9::xe::Gen12
