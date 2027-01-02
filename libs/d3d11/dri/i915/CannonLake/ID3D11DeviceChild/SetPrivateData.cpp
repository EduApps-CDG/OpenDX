// OpenDX DRI stub generator SHA-256: d33f47b4edd5a9658836ff05b32b9293f7cf74f9bc4cca9bcb14533277436803
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::CannonLake {

/** Delegates ID3D11DeviceChild::SetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceChildStub::SetPrivateData(::ID3D11DeviceChild& receiver, REFIID guid, unsigned int DataSize, const void * pData) { //@stub
    return ::odx::dri::d3d11::i915::Skylake::ID3D11DeviceChildStub::SetPrivateData(receiver, guid, DataSize, pData);
}

} // namespace odx::dri::d3d11::i915::CannonLake
