// OpenDX DRI stub generator SHA-256: 60850d015264ed050b709a5f93d8365d1331d6e4461423ffa96d12b9a1815a56
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d9::nouveau::Turing {

/** Uses the shared native implementation of IDirect3DDevice9::SetTextureStageState. */
HRESULT WINAPI IDirect3DDevice9Stub::SetTextureStageState(::IDirect3DDevice9& receiver, unsigned long stage, D3DTEXTURESTAGESTATETYPE state, unsigned long value) {
    return ::odx::dri::d3d9::native::Access::IDirect3DDevice9_SetTextureStageState(receiver, stage, state, value);
}

} // namespace odx::dri::d3d9::nouveau::Turing
