// OpenDX DRI stub generator SHA-256: 397731d90aedb93e1d510586792fc4109f99c1ed461b6f2520132595afe8ac1f
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11DeviceChild::GetDevice and returns a safe fallback. */
void WINAPI ID3D11DeviceChildStub::GetDevice(::ID3D11DeviceChild& receiver, ID3D11Device ** ppDevice) { //@stub
    std::fputs("Method ID3D11DeviceChild::GetDevice not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
