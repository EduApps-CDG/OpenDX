// OpenDX DRI stub generator SHA-256: acef4e20e587370522d0113845c480b53f4ec5fc2b578f85e131a88b265482ad
#include "../declarations.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA4 {

/** Delegates IDirect3DDevice9::GetBackBuffer to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::GetBackBuffer(::IDirect3DDevice9& receiver, unsigned int chain, unsigned int index, D3DBACKBUFFER_TYPE type, IDirect3DSurface9 ** output) { //@stub
    return ::odx::dri::d3d9::amdgpu::RDNA3::IDirect3DDevice9Stub::GetBackBuffer(receiver, chain, index, type, output);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA4
