// OpenDX DRI stub generator SHA-256: 024369bd5f88b247f46b8e62b315c6891e322bae9493455c0e484eb3966574a3
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA3 {

/** Delegates ID3D11DeviceContext::HSGetShader to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::HSGetShader(::ID3D11DeviceContext& receiver, ID3D11HullShader ** ppHullShader, ID3D11ClassInstance ** ppClassInstances, unsigned int * pNumClassInstances) { //@stub
    ::odx::dri::d3d11::amdgpu::RDNA2::ID3D11DeviceContextStub::HSGetShader(receiver, ppHullShader, ppClassInstances, pNumClassInstances);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA3
