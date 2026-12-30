// OpenDX DRI stub generator SHA-256: af046fb83e95830a3b98a2e4c0ab8a1723c75ab9851b18f44fd6e7aad6fc02a9
#include "../declarations.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA4 {

/** Delegates IDirect3DDevice9::GetDisplayMode to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::GetDisplayMode(::IDirect3DDevice9& receiver, unsigned int swapChain, D3DDISPLAYMODE * mode) { //@stub
    return ::odx::dri::d3d9::amdgpu::RDNA3::IDirect3DDevice9Stub::GetDisplayMode(receiver, swapChain, mode);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA4
