// OpenDX DRI stub generator SHA-256: 7374cc4f43778c8419731ded7b2d41f87a7795467bc7635afc1373417c357f5a
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpg {

/** Delegates ID3D11VertexShader::SetPrivateDataInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11VertexShaderStub::SetPrivateDataInterface(::ID3D11VertexShader& receiver, REFIID guid, const OpenDXUnknown * pData) { //@stub
    return ::odx::dri::d3d11::xe::XeHpc::ID3D11VertexShaderStub::SetPrivateDataInterface(receiver, guid, pData);
}

} // namespace odx::dri::d3d11::xe::XeLpg
