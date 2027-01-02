// OpenDX DRI stub generator SHA-256: 53c0d5c111eca228ac49ae376c8234a50948cbb23d4fba76b0fc7361659d79b2
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::AdaLovelace {

/** Delegates ID3D11DeviceContext::HSSetSamplers to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::HSSetSamplers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumSamplers, ID3D11SamplerState *const * ppSamplers) { //@stub
    ::odx::dri::d3d11::nouveau::Ampere::ID3D11DeviceContextStub::HSSetSamplers(receiver, StartSlot, NumSamplers, ppSamplers);
}

} // namespace odx::dri::d3d11::nouveau::AdaLovelace
