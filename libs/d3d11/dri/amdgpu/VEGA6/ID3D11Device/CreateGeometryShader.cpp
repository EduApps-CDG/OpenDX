// OpenDX DRI stub generator SHA-256: 018f8dc20d23138aeb89286781121ed3aa250393128c3ce750bd0270b9992545
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11Device::CreateGeometryShader and returns a safe fallback. */
HRESULT WINAPI ID3D11DeviceStub::CreateGeometryShader(::ID3D11Device& receiver, const void * pShaderBytecode, unsigned long BytecodeLength, ID3D11ClassLinkage * pClassLinkage, ID3D11GeometryShader ** ppGeometryShader) { //@stub
    std::fputs("Method ID3D11Device::CreateGeometryShader not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (ppGeometryShader) *ppGeometryShader = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
