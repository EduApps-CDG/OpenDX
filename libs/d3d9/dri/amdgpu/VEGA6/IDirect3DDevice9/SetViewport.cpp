// OpenDX DRI stub generator SHA-256: 3e8ab51fe27806b32576c561a5a9234a1949ca8b44e979e55359df6eb989c21e
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d9::amdgpu::VEGA6 {

/** Reports an unimplemented IDirect3DDevice9::SetViewport and returns a safe fallback. */
HRESULT WINAPI IDirect3DDevice9Stub::SetViewport(::IDirect3DDevice9& receiver, const D3DVIEWPORT9 * viewport) { //@stub
    std::fputs("Method IDirect3DDevice9::SetViewport not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d9::amdgpu::VEGA6
