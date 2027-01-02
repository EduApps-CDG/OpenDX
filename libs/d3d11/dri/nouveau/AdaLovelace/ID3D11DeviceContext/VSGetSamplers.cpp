// OpenDX DRI stub generator SHA-256: 0108f834b96d309329ee4629dc2b6f3abfb2f540a6cf327b166e95a6230aaf5a
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::AdaLovelace {

/** Delegates ID3D11DeviceContext::VSGetSamplers to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::VSGetSamplers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumSamplers, ID3D11SamplerState ** ppSamplers) { //@stub
    ::odx::dri::d3d11::nouveau::Ampere::ID3D11DeviceContextStub::VSGetSamplers(receiver, StartSlot, NumSamplers, ppSamplers);
}

} // namespace odx::dri::d3d11::nouveau::AdaLovelace
