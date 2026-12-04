// OpenDX DRI stub generator SHA-256: 359e2f1edd44f61b0a6d84b9c6c37b116db9d72a925c538c1412ef8cc95e0847
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Skylake {

/** Delegates IDirect3DDevice9::SetTextureStageState to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::SetTextureStageState(::odx::dri::NativeCall<HRESULT> native, unsigned long stage, D3DTEXTURESTAGESTATETYPE state, unsigned long value) { //@stub
    return ::odx::dri::d3d9::i915::Broadwell::IDirect3DDevice9Stub::SetTextureStageState(native, stage, state, value);
}

} // namespace odx::dri::d3d9::i915::Skylake
