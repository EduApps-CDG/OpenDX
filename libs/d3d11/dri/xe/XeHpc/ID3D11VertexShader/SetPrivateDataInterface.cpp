// OpenDX DRI stub generator SHA-256: 58692f8a7061e696932da957e4731b4f2ae934e47bded15eaad4ba7768c3674b
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpc {

/** Delegates ID3D11VertexShader::SetPrivateDataInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11VertexShaderStub::SetPrivateDataInterface(::ID3D11VertexShader& receiver, REFIID guid, const OpenDXUnknown * pData) { //@stub
    return ::odx::dri::d3d11::xe::XeHpg::ID3D11VertexShaderStub::SetPrivateDataInterface(receiver, guid, pData);
}

} // namespace odx::dri::d3d11::xe::XeHpc
