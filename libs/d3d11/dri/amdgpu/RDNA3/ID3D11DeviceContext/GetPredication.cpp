// OpenDX DRI stub generator SHA-256: 482eaadead2885953b49eff85a41f4faa2453001ffc19750f95212582a6621e4
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA3 {

/** Delegates ID3D11DeviceContext::GetPredication to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::GetPredication(::ID3D11DeviceContext& receiver, ID3D11Predicate ** ppPredicate, bool * pPredicateValue) { //@stub
    ::odx::dri::d3d11::amdgpu::RDNA2::ID3D11DeviceContextStub::GetPredication(receiver, ppPredicate, pPredicateValue);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA3
