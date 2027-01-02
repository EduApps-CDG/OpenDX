// OpenDX DRI stub generator SHA-256: 4aef529a2082a518e83e68c2946d7c2b3c598d35511a42564c783ec4bfec4036
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Broadwell {

/** Delegates ID3D11PixelShader::SetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11PixelShaderStub::SetPrivateData(::ID3D11PixelShader& receiver, REFIID guid, unsigned int DataSize, const void * pData) { //@stub
    return ::odx::dri::d3d11::i915::Haswell::ID3D11PixelShaderStub::SetPrivateData(receiver, guid, DataSize, pData);
}

} // namespace odx::dri::d3d11::i915::Broadwell
