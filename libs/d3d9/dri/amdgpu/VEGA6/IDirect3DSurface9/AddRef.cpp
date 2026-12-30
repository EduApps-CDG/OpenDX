// OpenDX DRI stub generator SHA-256: 81c56efcf51f9d5bcd3bf4111a877e4692eee384f1df239318018ea8d82adacc
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d9::amdgpu::VEGA6 {

/** Reports an unimplemented IDirect3DSurface9::AddRef and returns a safe fallback. */
unsigned long WINAPI IDirect3DSurface9Stub::AddRef(::IDirect3DSurface9& receiver) { //@stub
    std::fputs("Method IDirect3DSurface9::AddRef not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d9::amdgpu::VEGA6
