// OpenDX DRI stub generator SHA-256: 845758674c2be88b812b2bf2c4830e004f8186d540cc4d3ae98815a670e3118e
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11Device::GetExceptionMode and returns a safe fallback. */
unsigned int WINAPI ID3D11DeviceStub::GetExceptionMode(::ID3D11Device& receiver) { //@stub
    std::fputs("Method ID3D11Device::GetExceptionMode not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
