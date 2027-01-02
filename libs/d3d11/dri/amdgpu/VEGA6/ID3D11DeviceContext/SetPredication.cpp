// OpenDX DRI stub generator SHA-256: 1a6b54d3f86f0283d8ffa50258ef553350666082ffe515806e75ae9538eb66e4
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11DeviceContext::SetPredication and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::SetPredication(::ID3D11DeviceContext& receiver, ID3D11Predicate * pPredicate, bool PredicateValue) { //@stub
    std::fputs("Method ID3D11DeviceContext::SetPredication not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
