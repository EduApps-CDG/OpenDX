// OpenDX DRI stub generator SHA-256: 0f16e982ec529e1a969747d1bb6f53fe45314cc02a0707a6429c3475881520c4
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11DeviceContext::ClearUnorderedAccessViewFloat and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::ClearUnorderedAccessViewFloat(::ID3D11DeviceContext& receiver, ID3D11UnorderedAccessView * pUnorderedAccessView, const FLOAT * Values) { //@stub
    std::fputs("Method ID3D11DeviceContext::ClearUnorderedAccessViewFloat not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::nouveau::Turing
