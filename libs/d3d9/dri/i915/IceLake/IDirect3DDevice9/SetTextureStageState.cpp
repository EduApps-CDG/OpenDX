// OpenDX DRI stub generator SHA-256: f015d4cd7d35613e1b9aa570f33726aa3c2030daede6c7226baee729342f803a
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::IceLake {

/** Delegates IDirect3DDevice9::SetTextureStageState to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::SetTextureStageState(::odx::dri::NativeCall<HRESULT> native, unsigned long stage, D3DTEXTURESTAGESTATETYPE state, unsigned long value) { //@stub
    return ::odx::dri::d3d9::i915::CannonLake::IDirect3DDevice9Stub::SetTextureStageState(native, stage, state, value);
}

} // namespace odx::dri::d3d9::i915::IceLake
