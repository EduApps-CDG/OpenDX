// OpenDX DRI stub generator SHA-256: 81599d8bc9afa20c464ed239e66a325ea81ceb1829590d168fb1cf2d173b948d
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Skylake {

/** Delegates ID3D11SamplerState::SetPrivateDataInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11SamplerStateStub::SetPrivateDataInterface(::ID3D11SamplerState& receiver, REFIID guid, const OpenDXUnknown * pData) { //@stub
    return ::odx::dri::d3d11::i915::Broadwell::ID3D11SamplerStateStub::SetPrivateDataInterface(receiver, guid, pData);
}

} // namespace odx::dri::d3d11::i915::Skylake
