// OpenDX DRI stub generator SHA-256: 52f3a107ea4711d3dce4c526431e3d758a74856fa2b4b92643df69dc4682a476
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Broadwell {

/** Delegates ID3D11VertexShader::SetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11VertexShaderStub::SetPrivateData(::ID3D11VertexShader& receiver, REFIID guid, unsigned int DataSize, const void * pData) { //@stub
    return ::odx::dri::d3d11::i915::Haswell::ID3D11VertexShaderStub::SetPrivateData(receiver, guid, DataSize, pData);
}

} // namespace odx::dri::d3d11::i915::Broadwell
