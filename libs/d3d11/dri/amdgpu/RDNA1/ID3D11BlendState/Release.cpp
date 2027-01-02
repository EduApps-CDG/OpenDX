// OpenDX DRI stub generator SHA-256: d8f0dc239a774aad69d3c6e633de277a306de6480a01b91261f13c05a139e00a
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA1 {

/** Delegates ID3D11BlendState::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11BlendStateStub::Release(::ID3D11BlendState& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::VEGA6::ID3D11BlendStateStub::Release(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA1
