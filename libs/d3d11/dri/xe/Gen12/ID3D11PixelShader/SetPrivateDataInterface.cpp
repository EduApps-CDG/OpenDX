// OpenDX DRI stub generator SHA-256: f7c4cd50a13296872d92229a7e90fdf5db94b23339d2e051362db6f96d4efdc4
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11PixelShader::SetPrivateDataInterface and returns a safe fallback. */
HRESULT WINAPI ID3D11PixelShaderStub::SetPrivateDataInterface(::ID3D11PixelShader& receiver, REFIID guid, const OpenDXUnknown * pData) { //@stub
    std::fputs("Method ID3D11PixelShader::SetPrivateDataInterface not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::xe::Gen12
