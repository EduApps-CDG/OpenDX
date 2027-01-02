// OpenDX DRI stub generator SHA-256: c111487eb7606d4fa09be38d6db75f94828fc762f7a55522d2aed165adc8b94c
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Broadwell {

/** Delegates ID3D11SamplerState::GetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11SamplerStateStub::GetPrivateData(::ID3D11SamplerState& receiver, REFIID guid, unsigned int * pDataSize, void * pData) { //@stub
    return ::odx::dri::d3d11::i915::Haswell::ID3D11SamplerStateStub::GetPrivateData(receiver, guid, pDataSize, pData);
}

} // namespace odx::dri::d3d11::i915::Broadwell
