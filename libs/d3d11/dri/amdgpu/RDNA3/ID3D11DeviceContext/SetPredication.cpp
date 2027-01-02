// OpenDX DRI stub generator SHA-256: c8116101dc74f5e4887f93509d3b00561c595b7afc06880ec451755ded73a30d
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA3 {

/** Delegates ID3D11DeviceContext::SetPredication to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::SetPredication(::ID3D11DeviceContext& receiver, ID3D11Predicate * pPredicate, bool PredicateValue) { //@stub
    ::odx::dri::d3d11::amdgpu::RDNA2::ID3D11DeviceContextStub::SetPredication(receiver, pPredicate, PredicateValue);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA3
