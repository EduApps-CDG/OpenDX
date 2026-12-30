// OpenDX DRI stub generator SHA-256: 7a0796a5fc1d7cf5937180488a24456cf9513a7d22d0e324136faa4e33397249
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Skylake {

/** Delegates IDirect3DDevice9::GetBackBuffer to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::GetBackBuffer(::IDirect3DDevice9& receiver, unsigned int chain, unsigned int index, D3DBACKBUFFER_TYPE type, IDirect3DSurface9 ** output) { //@stub
    return ::odx::dri::d3d9::i915::Broadwell::IDirect3DDevice9Stub::GetBackBuffer(receiver, chain, index, type, output);
}

} // namespace odx::dri::d3d9::i915::Skylake
