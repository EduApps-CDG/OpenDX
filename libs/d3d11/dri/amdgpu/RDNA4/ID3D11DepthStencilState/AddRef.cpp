// OpenDX DRI stub generator SHA-256: 2e2d3cb4b2066f860dc6f46d39e789b4f02502f8ecd42a7a365fc82634f76a29
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA4 {

/** Delegates ID3D11DepthStencilState::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11DepthStencilStateStub::AddRef(::ID3D11DepthStencilState& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA3::ID3D11DepthStencilStateStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA4
