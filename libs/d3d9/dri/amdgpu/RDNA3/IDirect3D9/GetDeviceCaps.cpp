// OpenDX DRI stub generator SHA-256: 2e71750cac0df4cc0f5dd59568ea41dea7c66db6c9d1f96a5e9b4d3c58aea0fd
#include "../declarations.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA3 {

/** Delegates IDirect3D9::GetDeviceCaps to the previous GPU generation. */
HRESULT WINAPI IDirect3D9Stub::GetDeviceCaps(::IDirect3D9& receiver, unsigned int adapter, D3DDEVTYPE type, D3DCAPS9 * caps) { //@stub
    return ::odx::dri::d3d9::amdgpu::RDNA2::IDirect3D9Stub::GetDeviceCaps(receiver, adapter, type, caps);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA3
