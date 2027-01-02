// OpenDX DRI stub generator SHA-256: 1859ed4d96f71c09f1a71a759f4675ed377c6896f5487fcbe81882d919feb25f
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA4 {

/** Delegates ID3D11SamplerState::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11SamplerStateStub::Release(::ID3D11SamplerState& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA3::ID3D11SamplerStateStub::Release(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA4
