// OpenDX DRI stub generator SHA-256: 1df1554ad10b36a2144972c44bddb531e02f42254de25569370a63ffcd1cce3f
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpg {

/** Delegates ID3D11DeviceContext::DSGetSamplers to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::DSGetSamplers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumSamplers, ID3D11SamplerState ** ppSamplers) { //@stub
    ::odx::dri::d3d11::xe::XeLpPlus::ID3D11DeviceContextStub::DSGetSamplers(receiver, StartSlot, NumSamplers, ppSamplers);
}

} // namespace odx::dri::d3d11::xe::XeHpg
