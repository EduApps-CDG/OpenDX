// OpenDX DRI stub generator SHA-256: 6f05da5c9a318a8621cee783cf548ada203f2a8e16d565cec3b7da3324971812
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA2 {

/** Delegates ID3D11SamplerState::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11SamplerStateStub::Release(::ID3D11SamplerState& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA1::ID3D11SamplerStateStub::Release(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA2
