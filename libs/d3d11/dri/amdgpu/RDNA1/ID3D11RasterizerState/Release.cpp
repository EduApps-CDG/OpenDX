// OpenDX DRI stub generator SHA-256: 07d4c4d7dc878b34f6f15a3cb649342574857be918ea86f72cd293aa6883158d
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA1 {

/** Delegates ID3D11RasterizerState::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11RasterizerStateStub::Release(::ID3D11RasterizerState& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::VEGA6::ID3D11RasterizerStateStub::Release(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA1
