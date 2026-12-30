// OpenDX DRI stub generator SHA-256: 6854d9dbbeffea5a8d95e5efbad5401561e8b5a2e6ef46afe649ac787f119b25
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Skylake {

/** Delegates IDirect3DDevice9::GetDisplayMode to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::GetDisplayMode(::IDirect3DDevice9& receiver, unsigned int swapChain, D3DDISPLAYMODE * mode) { //@stub
    return ::odx::dri::d3d9::i915::Broadwell::IDirect3DDevice9Stub::GetDisplayMode(receiver, swapChain, mode);
}

} // namespace odx::dri::d3d9::i915::Skylake
