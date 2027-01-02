// OpenDX DRI stub generator SHA-256: cd437b1f61cc147d5a32dd7c224c49582ac5ad3da6760280baf7fac9ffac899d
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA3 {

/** Delegates ID3D11DeviceContext::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11DeviceContextStub::Release(::ID3D11DeviceContext& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA2::ID3D11DeviceContextStub::Release(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA3
