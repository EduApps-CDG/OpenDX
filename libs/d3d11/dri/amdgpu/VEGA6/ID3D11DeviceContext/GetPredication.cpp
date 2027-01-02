// OpenDX DRI stub generator SHA-256: 94a858114aa5128384ba82490d11625d66664150c6aeabcca86316a97836fcf5
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11DeviceContext::GetPredication and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::GetPredication(::ID3D11DeviceContext& receiver, ID3D11Predicate ** ppPredicate, bool * pPredicateValue) { //@stub
    std::fputs("Method ID3D11DeviceContext::GetPredication not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
