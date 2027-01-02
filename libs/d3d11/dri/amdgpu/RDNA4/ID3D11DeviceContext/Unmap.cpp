// OpenDX DRI stub generator SHA-256: f0cd9e0dd8c874a65bdadeac5e4d17908e94dab0357f3602409abcc12e84a072
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA4 {

/** Delegates ID3D11DeviceContext::Unmap to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::Unmap(::ID3D11DeviceContext& receiver, ID3D11Resource * pResource, unsigned int Subresource) { //@stub
    ::odx::dri::d3d11::amdgpu::RDNA3::ID3D11DeviceContextStub::Unmap(receiver, pResource, Subresource);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA4
