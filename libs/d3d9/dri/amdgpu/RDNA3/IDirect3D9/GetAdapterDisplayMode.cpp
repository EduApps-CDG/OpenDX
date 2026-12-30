// OpenDX DRI stub generator SHA-256: c84b901a45ac9c4b974107e835ded99370deb44c7fb33f4ae54ee07422412d1a
#include "../declarations.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA3 {

/** Delegates IDirect3D9::GetAdapterDisplayMode to the previous GPU generation. */
HRESULT WINAPI IDirect3D9Stub::GetAdapterDisplayMode(::IDirect3D9& receiver, unsigned int adapter, D3DDISPLAYMODE * mode) { //@stub
    return ::odx::dri::d3d9::amdgpu::RDNA2::IDirect3D9Stub::GetAdapterDisplayMode(receiver, adapter, mode);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA3
