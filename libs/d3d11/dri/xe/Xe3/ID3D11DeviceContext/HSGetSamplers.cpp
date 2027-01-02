// OpenDX DRI stub generator SHA-256: fb85449e4372593772ac98a3405a10551c6fa0a89431d56a6438afeb2c5c50bd
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3 {

/** Delegates ID3D11DeviceContext::HSGetSamplers to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::HSGetSamplers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumSamplers, ID3D11SamplerState ** ppSamplers) { //@stub
    ::odx::dri::d3d11::xe::Xe2::ID3D11DeviceContextStub::HSGetSamplers(receiver, StartSlot, NumSamplers, ppSamplers);
}

} // namespace odx::dri::d3d11::xe::Xe3
