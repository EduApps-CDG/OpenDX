// OpenDX DRI stub generator SHA-256: 06919d3716d0febc662eaba9b7bcc8ec3b2287e8b948d8672248821fbebe98b1
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Gen12 {

/** Delegates ID3D11VertexShader::SetPrivateDataInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11VertexShaderStub::SetPrivateDataInterface(::ID3D11VertexShader& receiver, REFIID guid, const OpenDXUnknown * pData) { //@stub
    return ::odx::dri::d3d11::i915::IceLake::ID3D11VertexShaderStub::SetPrivateDataInterface(receiver, guid, pData);
}

} // namespace odx::dri::d3d11::i915::Gen12
