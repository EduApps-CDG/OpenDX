// OpenDX DRI stub generator SHA-256: 39caad90d92391fb8bb4930182b11844ffe58be4d106f9cdd2070964a2a6e087
#include "../declarations.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA2 {

/** Delegates IDirect3D9::GetAdapterDisplayMode to the previous GPU generation. */
HRESULT WINAPI IDirect3D9Stub::GetAdapterDisplayMode(::IDirect3D9& receiver, unsigned int adapter, D3DDISPLAYMODE * mode) { //@stub
    return ::odx::dri::d3d9::amdgpu::RDNA1::IDirect3D9Stub::GetAdapterDisplayMode(receiver, adapter, mode);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA2
