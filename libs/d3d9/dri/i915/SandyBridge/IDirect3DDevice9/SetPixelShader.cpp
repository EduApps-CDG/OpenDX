// OpenDX DRI stub generator SHA-256: 36e7b896f154f64d5fbccd510038eea8965fad75101e6eedcb2a3674a36b2786
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d9::i915::SandyBridge {

/** Reports an unimplemented IDirect3DDevice9::SetPixelShader and returns a safe fallback. */
HRESULT WINAPI IDirect3DDevice9Stub::SetPixelShader(::IDirect3DDevice9& receiver, IDirect3DPixelShader9 * shader) { //@stub
    std::fputs("Method IDirect3DDevice9::SetPixelShader not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d9::i915::SandyBridge
