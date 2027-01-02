// OpenDX DRI stub generator SHA-256: 145a35272ae10a54b294edbda009b1cf627eee3dd0b87f4641fdad7663adec91
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IvyBridge {

/** Delegates ID3D11PixelShader::SetPrivateDataInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11PixelShaderStub::SetPrivateDataInterface(::ID3D11PixelShader& receiver, REFIID guid, const OpenDXUnknown * pData) { //@stub
    return ::odx::dri::d3d11::i915::SandyBridge::ID3D11PixelShaderStub::SetPrivateDataInterface(receiver, guid, pData);
}

} // namespace odx::dri::d3d11::i915::IvyBridge
