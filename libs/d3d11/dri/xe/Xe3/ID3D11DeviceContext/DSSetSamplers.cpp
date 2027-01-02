// OpenDX DRI stub generator SHA-256: 550d49105f164aba37778ab2831a737e58899d6bf4588cfb8b405b84bb7166ca
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3 {

/** Delegates ID3D11DeviceContext::DSSetSamplers to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::DSSetSamplers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumSamplers, ID3D11SamplerState *const * ppSamplers) { //@stub
    ::odx::dri::d3d11::xe::Xe2::ID3D11DeviceContextStub::DSSetSamplers(receiver, StartSlot, NumSamplers, ppSamplers);
}

} // namespace odx::dri::d3d11::xe::Xe3
