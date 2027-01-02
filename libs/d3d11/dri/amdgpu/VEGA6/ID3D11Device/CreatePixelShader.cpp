// OpenDX DRI stub generator SHA-256: 804b68c12b01b010eb283815e73178b2b80ded6f8ca0e398f5fc75bea32c6f60
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11Device::CreatePixelShader and returns a safe fallback. */
HRESULT WINAPI ID3D11DeviceStub::CreatePixelShader(::ID3D11Device& receiver, const void * pShaderBytecode, unsigned long BytecodeLength, ID3D11ClassLinkage * pClassLinkage, ID3D11PixelShader ** ppPixelShader) { //@stub
    std::fputs("Method ID3D11Device::CreatePixelShader not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (ppPixelShader) *ppPixelShader = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
