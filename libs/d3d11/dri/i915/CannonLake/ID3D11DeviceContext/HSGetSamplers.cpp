// OpenDX DRI stub generator SHA-256: 7bb522a6a8d468b5c255a011d0bd573dc2a32472b3eecbdf6e765a8d0a10179f
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::CannonLake {

/** Delegates ID3D11DeviceContext::HSGetSamplers to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::HSGetSamplers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumSamplers, ID3D11SamplerState ** ppSamplers) { //@stub
    ::odx::dri::d3d11::i915::Skylake::ID3D11DeviceContextStub::HSGetSamplers(receiver, StartSlot, NumSamplers, ppSamplers);
}

} // namespace odx::dri::d3d11::i915::CannonLake
