// OpenDX DRI stub generator SHA-256: 8d7d7a6a9ce08cbdf3fad94a317ec1736620a0e4121ae3c629f621d2c3e3913e
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA3 {

/** Delegates ID3D11DeviceContext::CopyResource to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::CopyResource(::ID3D11DeviceContext& receiver, ID3D11Resource * pDstResource, ID3D11Resource * pSrcResource) { //@stub
    ::odx::dri::d3d11::amdgpu::RDNA2::ID3D11DeviceContextStub::CopyResource(receiver, pDstResource, pSrcResource);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA3
