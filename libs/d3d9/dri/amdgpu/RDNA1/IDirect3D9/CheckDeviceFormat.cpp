// OpenDX DRI stub generator SHA-256: 5e5bd4fa9e14e7e03118410b94cc7c9b2990051f47a2f97a3ccab7e3e55277d2
#include "../declarations.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA1 {

/** Delegates IDirect3D9::CheckDeviceFormat to the previous GPU generation. */
HRESULT WINAPI IDirect3D9Stub::CheckDeviceFormat(::IDirect3D9& receiver, unsigned int adapter, D3DDEVTYPE type, D3DFORMAT display, unsigned long usage, D3DRESOURCETYPE resource, D3DFORMAT format) { //@stub
    return ::odx::dri::d3d9::amdgpu::VEGA6::IDirect3D9Stub::CheckDeviceFormat(receiver, adapter, type, display, usage, resource, format);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA1
