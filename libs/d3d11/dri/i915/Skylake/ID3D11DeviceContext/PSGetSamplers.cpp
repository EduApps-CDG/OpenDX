// OpenDX DRI stub generator SHA-256: ac3d551c2a752629ea3e9d35c951b6533d9e42ca070ef0382a967b9fafd63926
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Skylake {

/** Delegates ID3D11DeviceContext::PSGetSamplers to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::PSGetSamplers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumSamplers, ID3D11SamplerState ** ppSamplers) { //@stub
    ::odx::dri::d3d11::i915::Broadwell::ID3D11DeviceContextStub::PSGetSamplers(receiver, StartSlot, NumSamplers, ppSamplers);
}

} // namespace odx::dri::d3d11::i915::Skylake
