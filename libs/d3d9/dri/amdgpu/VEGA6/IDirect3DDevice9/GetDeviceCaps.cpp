// OpenDX DRI stub generator SHA-256: 4f3aa19ae4764d9b75584b90af33ea601364f5aabb7dc1c0caac61f491cb5e95
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d9::amdgpu::VEGA6 {

/** Uses the shared native implementation of IDirect3DDevice9::GetDeviceCaps. */
HRESULT WINAPI IDirect3DDevice9Stub::GetDeviceCaps(::IDirect3DDevice9& receiver, D3DCAPS9 * caps) {
    return ::odx::dri::d3d9::native::Access::IDirect3DDevice9_GetDeviceCaps(receiver, caps);
}

} // namespace odx::dri::d3d9::amdgpu::VEGA6
