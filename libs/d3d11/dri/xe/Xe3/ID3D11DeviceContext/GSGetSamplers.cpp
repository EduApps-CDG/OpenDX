// OpenDX DRI stub generator SHA-256: a704999930f30ff2a372678b016a5063fb54c615cd07be5ede5c75c6b2e6096d
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3 {

/** Delegates ID3D11DeviceContext::GSGetSamplers to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::GSGetSamplers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumSamplers, ID3D11SamplerState ** ppSamplers) { //@stub
    ::odx::dri::d3d11::xe::Xe2::ID3D11DeviceContextStub::GSGetSamplers(receiver, StartSlot, NumSamplers, ppSamplers);
}

} // namespace odx::dri::d3d11::xe::Xe3
