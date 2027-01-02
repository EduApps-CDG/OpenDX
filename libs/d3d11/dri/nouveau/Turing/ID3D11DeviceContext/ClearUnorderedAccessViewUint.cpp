// OpenDX DRI stub generator SHA-256: 34b7f950ecc0e3efa3956855df8b54a0960fdbea4b78a86231425066b6f23194
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11DeviceContext::ClearUnorderedAccessViewUint and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::ClearUnorderedAccessViewUint(::ID3D11DeviceContext& receiver, ID3D11UnorderedAccessView * pUnorderedAccessView, const unsigned int * Values) { //@stub
    std::fputs("Method ID3D11DeviceContext::ClearUnorderedAccessViewUint not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::nouveau::Turing
