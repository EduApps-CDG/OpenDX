// OpenDX DRI stub generator SHA-256: 0b591141f0060d40bae44e58ba89c4e019d63fa7278287c62d966beca10ec86e
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA4 {

/** Delegates ID3D11DeviceContext::Flush to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::Flush(::ID3D11DeviceContext& receiver) { //@stub
    ::odx::dri::d3d11::amdgpu::RDNA3::ID3D11DeviceContextStub::Flush(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA4
