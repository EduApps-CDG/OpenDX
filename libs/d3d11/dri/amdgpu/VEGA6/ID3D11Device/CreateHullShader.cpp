// OpenDX DRI stub generator SHA-256: ce3fc02cf8de2a0405537b9c010c0db8e885226472935b872cb166adb132f3b5
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11Device::CreateHullShader and returns a safe fallback. */
HRESULT WINAPI ID3D11DeviceStub::CreateHullShader(::ID3D11Device& receiver, const void * pShaderBytecode, unsigned long BytecodeLength, ID3D11ClassLinkage * pClassLinkage, ID3D11HullShader ** ppHullShader) { //@stub
    std::fputs("Method ID3D11Device::CreateHullShader not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (ppHullShader) *ppHullShader = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
