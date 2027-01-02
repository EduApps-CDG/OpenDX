// OpenDX DRI stub generator SHA-256: 4b104f65aca65029eecc178796f755c8e9fac064782ed50e6ce9fa1b2a42e249
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11Device::GetCreationFlags and returns a safe fallback. */
unsigned int WINAPI ID3D11DeviceStub::GetCreationFlags(::ID3D11Device& receiver) { //@stub
    std::fputs("Method ID3D11Device::GetCreationFlags not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
