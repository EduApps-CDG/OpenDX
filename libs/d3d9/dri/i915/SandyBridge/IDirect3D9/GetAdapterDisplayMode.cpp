// OpenDX DRI stub generator SHA-256: 3e9487f9dcc50ee8e79ada9b38bcd22beb187d87dc1e21a0e3fae9fd0cb2f9ac
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d9::i915::SandyBridge {

/** Reports an unimplemented IDirect3D9::GetAdapterDisplayMode and returns a safe fallback. */
HRESULT WINAPI IDirect3D9Stub::GetAdapterDisplayMode(::IDirect3D9& receiver, unsigned int adapter, D3DDISPLAYMODE * mode) { //@stub
    std::fputs("Method IDirect3D9::GetAdapterDisplayMode not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d9::i915::SandyBridge
