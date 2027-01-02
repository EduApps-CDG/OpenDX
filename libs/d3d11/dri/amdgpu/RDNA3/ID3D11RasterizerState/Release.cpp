// OpenDX DRI stub generator SHA-256: 5c9de66b18c0f21521736b8681ccad7b4e5731eebe1c020f6b664a32c9ab5e81
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA3 {

/** Delegates ID3D11RasterizerState::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11RasterizerStateStub::Release(::ID3D11RasterizerState& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA2::ID3D11RasterizerStateStub::Release(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA3
