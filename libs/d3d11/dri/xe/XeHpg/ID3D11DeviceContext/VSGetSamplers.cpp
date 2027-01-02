// OpenDX DRI stub generator SHA-256: 583478375403f790f8dd2ca14b85a73c06a5d9a6721cca80e2799e985d0d8cb8
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpg {

/** Delegates ID3D11DeviceContext::VSGetSamplers to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::VSGetSamplers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumSamplers, ID3D11SamplerState ** ppSamplers) { //@stub
    ::odx::dri::d3d11::xe::XeLpPlus::ID3D11DeviceContextStub::VSGetSamplers(receiver, StartSlot, NumSamplers, ppSamplers);
}

} // namespace odx::dri::d3d11::xe::XeHpg
