// OpenDX DRI stub generator SHA-256: 5fb2a0477bfaccb96f8046464769f63e3a6ead25cf7d22fd9f7969ac593523af
#include "../declarations.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA3 {

/** Delegates IDirect3D9::CheckDeviceType to the previous GPU generation. */
HRESULT WINAPI IDirect3D9Stub::CheckDeviceType(::IDirect3D9& receiver, unsigned int adapter, D3DDEVTYPE type, D3DFORMAT display, D3DFORMAT backbuffer, bool windowed) { //@stub
    return ::odx::dri::d3d9::amdgpu::RDNA2::IDirect3D9Stub::CheckDeviceType(receiver, adapter, type, display, backbuffer, windowed);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA3
