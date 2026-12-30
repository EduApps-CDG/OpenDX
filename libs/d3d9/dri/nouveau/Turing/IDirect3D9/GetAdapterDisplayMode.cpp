// OpenDX DRI stub generator SHA-256: 106fbd7decde4ec6063c5d42acf52b01ce542a02198113c0b3934a4e9740dfda
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d9::nouveau::Turing {

/** Reports an unimplemented IDirect3D9::GetAdapterDisplayMode and returns a safe fallback. */
HRESULT WINAPI IDirect3D9Stub::GetAdapterDisplayMode(::IDirect3D9& receiver, unsigned int adapter, D3DDISPLAYMODE * mode) { //@stub
    std::fputs("Method IDirect3D9::GetAdapterDisplayMode not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d9::nouveau::Turing
