// OpenDX DRI stub generator SHA-256: 83e5273af522106f4633b3f7d95af9a72fbeaaa9dbce7666c8cc4ee6d6feb073
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11VertexShader::SetPrivateDataInterface and returns a safe fallback. */
HRESULT WINAPI ID3D11VertexShaderStub::SetPrivateDataInterface(::ID3D11VertexShader& receiver, REFIID guid, const OpenDXUnknown * pData) { //@stub
    std::fputs("Method ID3D11VertexShader::SetPrivateDataInterface not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::nouveau::Turing
