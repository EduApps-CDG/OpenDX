// OpenDX DRI stub generator SHA-256: 2f71aaf444426c76bf1fefc62b91807a8ec20447191085e9d108cd99e1e21fc7
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11View::GetResource and returns a safe fallback. */
void WINAPI ID3D11ViewStub::GetResource(::ID3D11View& receiver, ID3D11Resource ** ppResource) { //@stub
    std::fputs("Method ID3D11View::GetResource not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
