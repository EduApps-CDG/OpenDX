// OpenDX DRI stub generator SHA-256: c1780fa306f9ebd9b824c33d3f4f26f9d295c6dd2d0cd78177b1d66c005a6ea0
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpc {

/** Delegates ID3D11VertexShader::GetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11VertexShaderStub::GetPrivateData(::ID3D11VertexShader& receiver, REFIID guid, unsigned int * pDataSize, void * pData) { //@stub
    return ::odx::dri::d3d11::xe::XeHpg::ID3D11VertexShaderStub::GetPrivateData(receiver, guid, pDataSize, pData);
}

} // namespace odx::dri::d3d11::xe::XeHpc
