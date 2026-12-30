// OpenDX DRI stub generator SHA-256: 5fc02a99abc4d1e82f8f7c167149a1bc18ee8cd9bd9909671e0a56b0b6917fa0
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d9::amdgpu::VEGA6 {

/** Uses the shared native implementation of IDirect3DDevice9::SetTexture. */
HRESULT WINAPI IDirect3DDevice9Stub::SetTexture(::IDirect3DDevice9& receiver, unsigned long sampler, IDirect3DBaseTexture9 * texture) {
    return ::odx::dri::d3d9::native::Access::IDirect3DDevice9_SetTexture(receiver, sampler, texture);
}

} // namespace odx::dri::d3d9::amdgpu::VEGA6
