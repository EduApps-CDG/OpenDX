// OpenDX DRI stub generator SHA-256: 4ffa2e8913a6c78cdd03f5a69dd6872eed0fa857bc17ca393cc3500f1dc57507
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IceLake {

/** Delegates ID3D11VertexShader::SetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11VertexShaderStub::SetPrivateData(::ID3D11VertexShader& receiver, REFIID guid, unsigned int DataSize, const void * pData) { //@stub
    return ::odx::dri::d3d11::i915::CannonLake::ID3D11VertexShaderStub::SetPrivateData(receiver, guid, DataSize, pData);
}

} // namespace odx::dri::d3d11::i915::IceLake
