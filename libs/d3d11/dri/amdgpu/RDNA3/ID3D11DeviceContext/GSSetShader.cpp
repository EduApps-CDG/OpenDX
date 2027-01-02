// OpenDX DRI stub generator SHA-256: 2833044c86dcf20ee0367b7e5b1de7b85f602f31a8931fd3e272f3f45ff49c82
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA3 {

/** Delegates ID3D11DeviceContext::GSSetShader to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::GSSetShader(::ID3D11DeviceContext& receiver, ID3D11GeometryShader * pShader, ID3D11ClassInstance *const * ppClassInstances, unsigned int NumClassInstances) { //@stub
    ::odx::dri::d3d11::amdgpu::RDNA2::ID3D11DeviceContextStub::GSSetShader(receiver, pShader, ppClassInstances, NumClassInstances);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA3
