// OpenDX DRI stub generator SHA-256: ab5ac4763ec96bf334a54294f89493e153c1517b79c6fac398326d97426afdba
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpPlus {

/** Delegates ID3D11VertexShader::GetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11VertexShaderStub::GetPrivateData(::ID3D11VertexShader& receiver, REFIID guid, unsigned int * pDataSize, void * pData) { //@stub
    return ::odx::dri::d3d11::xe::Gen12::ID3D11VertexShaderStub::GetPrivateData(receiver, guid, pDataSize, pData);
}

} // namespace odx::dri::d3d11::xe::XeLpPlus
