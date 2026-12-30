// OpenDX DRI stub generator SHA-256: 7db8278a5506dc7c08fc51f36354f16d74d30ce0a21326e09a0300352d5a17ae
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d9::i915::SandyBridge {

/** Reports an unimplemented IDirect3D9::CheckDeviceType and returns a safe fallback. */
HRESULT WINAPI IDirect3D9Stub::CheckDeviceType(::IDirect3D9& receiver, unsigned int adapter, D3DDEVTYPE type, D3DFORMAT display, D3DFORMAT backbuffer, bool windowed) { //@stub
    std::fputs("Method IDirect3D9::CheckDeviceType not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d9::i915::SandyBridge
