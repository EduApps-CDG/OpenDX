// OpenDX DRI stub generator SHA-256: 1c8c54d01b34fd67b901c92066215255ab2956351a3ab6df702dea223ad7ff33
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Haswell {

/** Delegates IDirect3DDevice9::SetTextureStageState to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::SetTextureStageState(::IDirect3DDevice9& receiver, unsigned long stage, D3DTEXTURESTAGESTATETYPE state, unsigned long value) { //@stub
    return ::odx::dri::d3d9::i915::IvyBridge::IDirect3DDevice9Stub::SetTextureStageState(receiver, stage, state, value);
}

} // namespace odx::dri::d3d9::i915::Haswell
