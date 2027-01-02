// OpenDX DRI stub generator SHA-256: cd764d2c502654cb99ae4ddde292e7b9a2106d710ec55c95c798bc72d72027af
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Haswell {

/** Delegates ID3D11PixelShader::SetPrivateDataInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11PixelShaderStub::SetPrivateDataInterface(::ID3D11PixelShader& receiver, REFIID guid, const OpenDXUnknown * pData) { //@stub
    return ::odx::dri::d3d11::i915::IvyBridge::ID3D11PixelShaderStub::SetPrivateDataInterface(receiver, guid, pData);
}

} // namespace odx::dri::d3d11::i915::Haswell
