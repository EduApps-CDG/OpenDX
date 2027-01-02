// OpenDX DRI stub generator SHA-256: bcd41aac33633f397c62ba8b8adbf0e04d34a295494c3db297ae06cf8a2a8f3b
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Haswell {

/** Delegates ID3D11PixelShader::GetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11PixelShaderStub::GetPrivateData(::ID3D11PixelShader& receiver, REFIID guid, unsigned int * pDataSize, void * pData) { //@stub
    return ::odx::dri::d3d11::i915::IvyBridge::ID3D11PixelShaderStub::GetPrivateData(receiver, guid, pDataSize, pData);
}

} // namespace odx::dri::d3d11::i915::Haswell
