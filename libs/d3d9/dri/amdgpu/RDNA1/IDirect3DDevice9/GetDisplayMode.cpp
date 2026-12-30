// OpenDX DRI stub generator SHA-256: b659e1f3dc370242b108601520810711d789c2a8e5f700565fe625030276f743
#include "../declarations.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA1 {

/** Delegates IDirect3DDevice9::GetDisplayMode to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::GetDisplayMode(::IDirect3DDevice9& receiver, unsigned int swapChain, D3DDISPLAYMODE * mode) { //@stub
    return ::odx::dri::d3d9::amdgpu::VEGA6::IDirect3DDevice9Stub::GetDisplayMode(receiver, swapChain, mode);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA1
