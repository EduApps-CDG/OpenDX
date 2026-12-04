// OpenDX DRI stub generator SHA-256: f85c365a8113010fb148070061a91d3a39bfe1bb4692125099ab6123c2846592
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::IvyBridge {

/** Delegates IDirect3DDevice9::SetTextureStageState to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::SetTextureStageState(::IDirect3DDevice9& receiver, unsigned long stage, D3DTEXTURESTAGESTATETYPE state, unsigned long value) { //@stub
    return ::odx::dri::d3d9::i915::SandyBridge::IDirect3DDevice9Stub::SetTextureStageState(receiver, stage, state, value);
}

} // namespace odx::dri::d3d9::i915::IvyBridge
