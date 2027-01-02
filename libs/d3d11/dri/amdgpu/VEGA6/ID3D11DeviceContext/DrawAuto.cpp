// OpenDX DRI stub generator SHA-256: cd6f96f38456d1337eafa8b092ec051c81dd28e65cdd7efd8182c1d9670dc8af
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11DeviceContext::DrawAuto and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::DrawAuto(::ID3D11DeviceContext& receiver) { //@stub
    std::fputs("Method ID3D11DeviceContext::DrawAuto not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
