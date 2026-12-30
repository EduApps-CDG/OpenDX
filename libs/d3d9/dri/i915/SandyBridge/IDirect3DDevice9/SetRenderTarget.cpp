// OpenDX DRI stub generator SHA-256: 8570a594b014cd591734fc3d6d0fa4b4d67d086f0406f36ede5c59328699e6f6
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d9::i915::SandyBridge {

/** Reports an unimplemented IDirect3DDevice9::SetRenderTarget and returns a safe fallback. */
HRESULT WINAPI IDirect3DDevice9Stub::SetRenderTarget(::IDirect3DDevice9& receiver, unsigned long index, IDirect3DSurface9 * surface) { //@stub
    std::fputs("Method IDirect3DDevice9::SetRenderTarget not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d9::i915::SandyBridge
