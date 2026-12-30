// OpenDX DRI stub generator SHA-256: 4a8aaa3ba1a2edd5566616f89320aea27acd3d84bf0ae348a1e904d3074ac80f
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Skylake {

/** Delegates IDirect3DDevice9::SetRenderTarget to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::SetRenderTarget(::IDirect3DDevice9& receiver, unsigned long index, IDirect3DSurface9 * surface) { //@stub
    return ::odx::dri::d3d9::i915::Broadwell::IDirect3DDevice9Stub::SetRenderTarget(receiver, index, surface);
}

} // namespace odx::dri::d3d9::i915::Skylake
