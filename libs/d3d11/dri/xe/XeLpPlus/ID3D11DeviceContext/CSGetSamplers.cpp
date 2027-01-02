// OpenDX DRI stub generator SHA-256: 6ac2489a02c0b36714e926b10908dfaafc55a0566678749603df982175cebee5
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpPlus {

/** Delegates ID3D11DeviceContext::CSGetSamplers to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::CSGetSamplers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumSamplers, ID3D11SamplerState ** ppSamplers) { //@stub
    ::odx::dri::d3d11::xe::Gen12::ID3D11DeviceContextStub::CSGetSamplers(receiver, StartSlot, NumSamplers, ppSamplers);
}

} // namespace odx::dri::d3d11::xe::XeLpPlus
