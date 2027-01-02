// OpenDX DRI stub generator SHA-256: 08d772a3b7549bb353e2f58fb3d5b63fe271e5da3546756771f04b9675f10462
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA2 {

/** Delegates ID3D11RasterizerState::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11RasterizerStateStub::Release(::ID3D11RasterizerState& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA1::ID3D11RasterizerStateStub::Release(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA2
