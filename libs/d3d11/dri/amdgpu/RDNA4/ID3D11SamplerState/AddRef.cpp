// OpenDX DRI stub generator SHA-256: 0782c8bb67a26555999ab0d02ae5ed6f75618e646faee4361d506c630a279495
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA4 {

/** Delegates ID3D11SamplerState::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11SamplerStateStub::AddRef(::ID3D11SamplerState& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA3::ID3D11SamplerStateStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA4
