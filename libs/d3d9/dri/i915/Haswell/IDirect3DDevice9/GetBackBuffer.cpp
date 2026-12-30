// OpenDX DRI stub generator SHA-256: 570707514bfac1a9f58464c64f2518d0b3bb0cad6a1aad94e67b05f02d22a755
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Haswell {

/** Delegates IDirect3DDevice9::GetBackBuffer to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::GetBackBuffer(::IDirect3DDevice9& receiver, unsigned int chain, unsigned int index, D3DBACKBUFFER_TYPE type, IDirect3DSurface9 ** output) { //@stub
    return ::odx::dri::d3d9::i915::IvyBridge::IDirect3DDevice9Stub::GetBackBuffer(receiver, chain, index, type, output);
}

} // namespace odx::dri::d3d9::i915::Haswell
