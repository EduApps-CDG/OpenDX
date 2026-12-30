// OpenDX DRI stub generator SHA-256: bd30df7a0bbf46430fe234d3c43ef5c5fabe07447173eb5f122337c26d9eb561
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d9::amdgpu::VEGA6 {

/** Uses the shared native implementation of IDirect3D9::GetDeviceCaps. */
HRESULT WINAPI IDirect3D9Stub::GetDeviceCaps(::IDirect3D9& receiver, unsigned int adapter, D3DDEVTYPE type, D3DCAPS9 * caps) {
    return ::odx::dri::d3d9::native::Access::IDirect3D9_GetDeviceCaps(receiver, adapter, type, caps);
}

} // namespace odx::dri::d3d9::amdgpu::VEGA6
