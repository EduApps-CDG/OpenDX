// OpenDX DRI stub generator SHA-256: 22b5e42d3567f478838f4638566fc0a72defc5fb44cda4504e8c4db9d3bb2145
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA2 {

/** Uses the shared native implementation of IDirect3DDevice9::SetTextureStageState. */
HRESULT WINAPI IDirect3DDevice9Stub::SetTextureStageState(::IDirect3DDevice9& receiver, unsigned long stage, D3DTEXTURESTAGESTATETYPE state, unsigned long value) {
    return ::odx::dri::d3d9::native::Access::IDirect3DDevice9_SetTextureStageState(receiver, stage, state, value);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA2
