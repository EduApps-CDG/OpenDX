// OpenDX DRI stub generator SHA-256: 9ef3991ea9e17175605408c1c9611b702d93dfa185a32e0d1bd0f5a9e4d00254
#include "../declarations.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA4 {

/** Delegates IDirect3D9::CheckDeviceFormat to the previous GPU generation. */
HRESULT WINAPI IDirect3D9Stub::CheckDeviceFormat(::IDirect3D9& receiver, unsigned int adapter, D3DDEVTYPE type, D3DFORMAT display, unsigned long usage, D3DRESOURCETYPE resource, D3DFORMAT format) { //@stub
    return ::odx::dri::d3d9::amdgpu::RDNA3::IDirect3D9Stub::CheckDeviceFormat(receiver, adapter, type, display, usage, resource, format);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA4
