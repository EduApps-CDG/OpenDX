// OpenDX DRI stub generator SHA-256: ea1f542a8ae36d96aa10e7a4ef7faba258bc79fa6e473e9132a8e69df23d01b6
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d9::amdgpu::VEGA6 {

/** Reports an unimplemented IDirect3DDevice9::SetRenderTarget and returns a safe fallback. */
HRESULT WINAPI IDirect3DDevice9Stub::SetRenderTarget(::IDirect3DDevice9& receiver, unsigned long index, IDirect3DSurface9 * surface) { //@stub
    std::fputs("Method IDirect3DDevice9::SetRenderTarget not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d9::amdgpu::VEGA6
