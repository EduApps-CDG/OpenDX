// OpenDX DRI stub generator SHA-256: e919043d1fc66b0990d4223b267c1c7641c4c4256f46860b755be96ad560ab74
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11DeviceContext::ClearUnorderedAccessViewFloat and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::ClearUnorderedAccessViewFloat(::ID3D11DeviceContext& receiver, ID3D11UnorderedAccessView * pUnorderedAccessView, const FLOAT * Values) { //@stub
    std::fputs("Method ID3D11DeviceContext::ClearUnorderedAccessViewFloat not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
