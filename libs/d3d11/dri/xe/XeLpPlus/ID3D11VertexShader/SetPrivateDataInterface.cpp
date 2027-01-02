// OpenDX DRI stub generator SHA-256: ba7e37d4d8af3e4fcee5de3d569385f88e30075091401d633e91d86f75ccf552
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpPlus {

/** Delegates ID3D11VertexShader::SetPrivateDataInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11VertexShaderStub::SetPrivateDataInterface(::ID3D11VertexShader& receiver, REFIID guid, const OpenDXUnknown * pData) { //@stub
    return ::odx::dri::d3d11::xe::Gen12::ID3D11VertexShaderStub::SetPrivateDataInterface(receiver, guid, pData);
}

} // namespace odx::dri::d3d11::xe::XeLpPlus
