// OpenDX DRI stub generator SHA-256: 5ce5545471139f4460c348fd54c8968456bc944e9c49b2b0316fa0631abd1cd7
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA2 {

/** Uses the shared native implementation of IDirect3DDevice9::GetDeviceCaps. */
HRESULT WINAPI IDirect3DDevice9Stub::GetDeviceCaps(::IDirect3DDevice9& receiver, D3DCAPS9 * caps) {
    return ::odx::dri::d3d9::native::Access::IDirect3DDevice9_GetDeviceCaps(receiver, caps);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA2
