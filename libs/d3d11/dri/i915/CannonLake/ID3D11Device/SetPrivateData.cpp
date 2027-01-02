// OpenDX DRI stub generator SHA-256: 781adc12790063dc9b3efa9ed434b65adec0215b3a394daa5b7dbee8992572e9
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::CannonLake {

/** Delegates ID3D11Device::SetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::SetPrivateData(::ID3D11Device& receiver, REFIID guid, unsigned int DataSize, const void * pData) { //@stub
    return ::odx::dri::d3d11::i915::Skylake::ID3D11DeviceStub::SetPrivateData(receiver, guid, DataSize, pData);
}

} // namespace odx::dri::d3d11::i915::CannonLake
