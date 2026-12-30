// OpenDX DRI stub generator SHA-256: c92112aa79e85ff24bb4b3c7eed52435a4bbe707565d108feb3b7ffce2827786
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d9::amdgpu::VEGA6 {

/** Reports an unimplemented IDirect3DDevice9::GetDisplayMode and returns a safe fallback. */
HRESULT WINAPI IDirect3DDevice9Stub::GetDisplayMode(::IDirect3DDevice9& receiver, unsigned int swapChain, D3DDISPLAYMODE * mode) { //@stub
    std::fputs("Method IDirect3DDevice9::GetDisplayMode not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d9::amdgpu::VEGA6
