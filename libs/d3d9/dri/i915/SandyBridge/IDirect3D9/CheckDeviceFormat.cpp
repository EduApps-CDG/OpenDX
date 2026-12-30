// OpenDX DRI stub generator SHA-256: 373dc5b51351a6be444ccd3cf3d8252e4a4ad529e0a302ec21ca3c585405de8e
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d9::i915::SandyBridge {

/** Reports an unimplemented IDirect3D9::CheckDeviceFormat and returns a safe fallback. */
HRESULT WINAPI IDirect3D9Stub::CheckDeviceFormat(::IDirect3D9& receiver, unsigned int adapter, D3DDEVTYPE type, D3DFORMAT display, unsigned long usage, D3DRESOURCETYPE resource, D3DFORMAT format) { //@stub
    std::fputs("Method IDirect3D9::CheckDeviceFormat not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d9::i915::SandyBridge
