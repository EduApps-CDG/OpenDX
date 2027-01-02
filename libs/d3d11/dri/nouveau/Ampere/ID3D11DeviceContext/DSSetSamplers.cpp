// OpenDX DRI stub generator SHA-256: d4f606c41119190ae5ecc463f79f41efd088b1ca01ef1dc95397081d517c90a5
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Ampere {

/** Delegates ID3D11DeviceContext::DSSetSamplers to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::DSSetSamplers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumSamplers, ID3D11SamplerState *const * ppSamplers) { //@stub
    ::odx::dri::d3d11::nouveau::Turing::ID3D11DeviceContextStub::DSSetSamplers(receiver, StartSlot, NumSamplers, ppSamplers);
}

} // namespace odx::dri::d3d11::nouveau::Ampere
