// OpenDX DRI stub generator SHA-256: d27b9a619409e6062078cabc7a5753fa50198d14c65aaa4af43d76a3bf5b796e
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA1 {

/** Delegates ID3D11DeviceContext::Unmap to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::Unmap(::ID3D11DeviceContext& receiver, ID3D11Resource * pResource, unsigned int Subresource) { //@stub
    ::odx::dri::d3d11::amdgpu::VEGA6::ID3D11DeviceContextStub::Unmap(receiver, pResource, Subresource);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA1
