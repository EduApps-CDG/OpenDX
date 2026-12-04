// OpenDX DRI stub generator SHA-256: ab1c23a8fd4d85ebcdd678b355e59f821109a33e51db6e9dd394ee715cfb00df
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d9::i915::SandyBridge {

/** Uses the shared native implementation of IDirect3DDevice9::SetTextureStageState. */
HRESULT WINAPI IDirect3DDevice9Stub::SetTextureStageState(::IDirect3DDevice9& receiver, unsigned long stage, D3DTEXTURESTAGESTATETYPE state, unsigned long value) {
    return ::odx::dri::d3d9::native::Access::IDirect3DDevice9_SetTextureStageState(receiver, stage, state, value);
}

} // namespace odx::dri::d3d9::i915::SandyBridge
