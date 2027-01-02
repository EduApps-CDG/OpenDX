// OpenDX DRI stub generator SHA-256: 9b290d606da246c45eb47f64980c24acc668cedf2b0e4153396834f9d964d48e
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11DeviceContext::ClearUnorderedAccessViewUint and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::ClearUnorderedAccessViewUint(::ID3D11DeviceContext& receiver, ID3D11UnorderedAccessView * pUnorderedAccessView, const unsigned int * Values) { //@stub
    std::fputs("Method ID3D11DeviceContext::ClearUnorderedAccessViewUint not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
