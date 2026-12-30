// OpenDX DRI stub generator SHA-256: 624b6d17437d922440fc1f0af427fd0a8b5a2a690429e41c55ad4ce86f773366
#include "../declarations.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA1 {

/** Delegates IDirect3D9::GetAdapterDisplayMode to the previous GPU generation. */
HRESULT WINAPI IDirect3D9Stub::GetAdapterDisplayMode(::IDirect3D9& receiver, unsigned int adapter, D3DDISPLAYMODE * mode) { //@stub
    return ::odx::dri::d3d9::amdgpu::VEGA6::IDirect3D9Stub::GetAdapterDisplayMode(receiver, adapter, mode);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA1
