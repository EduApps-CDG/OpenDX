// OpenDX DRI stub generator SHA-256: 69671973d7b29b51ef6a46b91f6e9efb9e93329eaf0224ac92d697a53c36364a
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d9::amdgpu::VEGA6 {

/** Uses the shared native implementation of IDirect3DDevice9::SetTextureStageState. */
HRESULT WINAPI IDirect3DDevice9Stub::SetTextureStageState(::IDirect3DDevice9& receiver, unsigned long stage, D3DTEXTURESTAGESTATETYPE state, unsigned long value) {
    return ::odx::dri::d3d9::native::Access::IDirect3DDevice9_SetTextureStageState(receiver, stage, state, value);
}

} // namespace odx::dri::d3d9::amdgpu::VEGA6
