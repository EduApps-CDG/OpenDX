// OpenDX DRI stub generator SHA-256: 84ab757538e2353347d1728807646d086eb652adccd945bc28798048e9c242c3
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::CannonLake {

/** Delegates ID3D11Resource::SetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11ResourceStub::SetPrivateData(::ID3D11Resource& receiver, REFIID guid, unsigned int DataSize, const void * pData) { //@stub
    return ::odx::dri::d3d11::i915::Skylake::ID3D11ResourceStub::SetPrivateData(receiver, guid, DataSize, pData);
}

} // namespace odx::dri::d3d11::i915::CannonLake
