// OpenDX DRI stub generator SHA-256: 30848e6d6b0c7e29194d20859f3b649b831f934f9f7d74a04d21213fc9f88eb8
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Gen12 {

/** Delegates ID3D11VertexShader::SetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11VertexShaderStub::SetPrivateData(::ID3D11VertexShader& receiver, REFIID guid, unsigned int DataSize, const void * pData) { //@stub
    return ::odx::dri::d3d11::i915::IceLake::ID3D11VertexShaderStub::SetPrivateData(receiver, guid, DataSize, pData);
}

} // namespace odx::dri::d3d11::i915::Gen12
