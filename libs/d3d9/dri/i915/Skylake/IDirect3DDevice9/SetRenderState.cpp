// OpenDX DRI stub generator SHA-256: 3ea097bb84f8e5dd64ca564400f4e45eafdd6dd424846c34f4c1562359b1fb42
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Skylake {

/** Delegates IDirect3DDevice9::SetRenderState to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::SetRenderState(::odx::dri::NativeCall<HRESULT> native, D3DRENDERSTATETYPE state, unsigned long value) { //@stub
    return ::odx::dri::d3d9::i915::Broadwell::IDirect3DDevice9Stub::SetRenderState(native, state, value);
}

} // namespace odx::dri::d3d9::i915::Skylake
