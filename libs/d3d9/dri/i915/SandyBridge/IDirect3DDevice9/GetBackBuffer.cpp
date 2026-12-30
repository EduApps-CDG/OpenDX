// OpenDX DRI stub generator SHA-256: 0a0d62900cd860e929cdeaa0e6c85d0a6afb744939d4801726c30de4c7519682
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d9::i915::SandyBridge {

/** Reports an unimplemented IDirect3DDevice9::GetBackBuffer and returns a safe fallback. */
HRESULT WINAPI IDirect3DDevice9Stub::GetBackBuffer(::IDirect3DDevice9& receiver, unsigned int chain, unsigned int index, D3DBACKBUFFER_TYPE type, IDirect3DSurface9 ** output) { //@stub
    std::fputs("Method IDirect3DDevice9::GetBackBuffer not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (output) *output = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d9::i915::SandyBridge
