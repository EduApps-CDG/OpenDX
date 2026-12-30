// OpenDX DRI stub generator SHA-256: a669ac3671f5dbef13ad9e5b51c3f11abbd7c479e4412ae73f0fb96815c3c5c3
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d9::amdgpu::VEGA6 {

/** Reports an unimplemented IDirect3DSurface9::Release and returns a safe fallback. */
unsigned long WINAPI IDirect3DSurface9Stub::Release(::IDirect3DSurface9& receiver) { //@stub
    std::fputs("Method IDirect3DSurface9::Release not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d9::amdgpu::VEGA6
