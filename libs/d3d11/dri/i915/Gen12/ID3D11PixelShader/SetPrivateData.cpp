// OpenDX DRI stub generator SHA-256: a410894d3e31e5661cba46c413950d24a060184b4fa89d1a1ba246c4ecd4016f
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Gen12 {

/** Delegates ID3D11PixelShader::SetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11PixelShaderStub::SetPrivateData(::ID3D11PixelShader& receiver, REFIID guid, unsigned int DataSize, const void * pData) { //@stub
    return ::odx::dri::d3d11::i915::IceLake::ID3D11PixelShaderStub::SetPrivateData(receiver, guid, DataSize, pData);
}

} // namespace odx::dri::d3d11::i915::Gen12
