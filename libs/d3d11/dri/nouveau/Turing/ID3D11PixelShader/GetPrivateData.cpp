// OpenDX DRI stub generator SHA-256: 0d246d62d224559fd02332ae63ecd848251d758d527a5c9a221f2fbce49c81fe
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11PixelShader::GetPrivateData and returns a safe fallback. */
HRESULT WINAPI ID3D11PixelShaderStub::GetPrivateData(::ID3D11PixelShader& receiver, REFIID guid, unsigned int * pDataSize, void * pData) { //@stub
    std::fputs("Method ID3D11PixelShader::GetPrivateData not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::nouveau::Turing
