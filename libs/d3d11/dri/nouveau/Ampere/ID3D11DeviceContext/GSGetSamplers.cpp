// OpenDX DRI stub generator SHA-256: 1b87d15fe9d54d6ed29a6e3b9b7fe501117a6d112b6a1a68054b1d73be59ddd1
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Ampere {

/** Delegates ID3D11DeviceContext::GSGetSamplers to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::GSGetSamplers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumSamplers, ID3D11SamplerState ** ppSamplers) { //@stub
    ::odx::dri::d3d11::nouveau::Turing::ID3D11DeviceContextStub::GSGetSamplers(receiver, StartSlot, NumSamplers, ppSamplers);
}

} // namespace odx::dri::d3d11::nouveau::Ampere
