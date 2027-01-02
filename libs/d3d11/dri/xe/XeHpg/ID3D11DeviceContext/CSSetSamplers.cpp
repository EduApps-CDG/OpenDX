// OpenDX DRI stub generator SHA-256: 9eef14a39fcf12a3abcfd3c30bc94df5f0aa51551dfd8d2f402df8b02073f0f7
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpg {

/** Delegates ID3D11DeviceContext::CSSetSamplers to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::CSSetSamplers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumSamplers, ID3D11SamplerState *const * ppSamplers) { //@stub
    ::odx::dri::d3d11::xe::XeLpPlus::ID3D11DeviceContextStub::CSSetSamplers(receiver, StartSlot, NumSamplers, ppSamplers);
}

} // namespace odx::dri::d3d11::xe::XeHpg
