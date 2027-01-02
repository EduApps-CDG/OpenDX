// OpenDX DRI stub generator SHA-256: ebe3730a177b07bda822192bcac754d3d7b8ff84f59f1621e5233caf7749fac6
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11View::GetDevice and returns a safe fallback. */
void WINAPI ID3D11ViewStub::GetDevice(::ID3D11View& receiver, ID3D11Device ** ppDevice) { //@stub
    std::fputs("Method ID3D11View::GetDevice not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
