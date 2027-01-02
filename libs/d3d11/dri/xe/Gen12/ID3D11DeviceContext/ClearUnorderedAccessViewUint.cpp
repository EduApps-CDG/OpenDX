// OpenDX DRI stub generator SHA-256: 92db63a944a87444b3d4db7a974c03c9245dada89bc3142c4231ba430d10874a
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11DeviceContext::ClearUnorderedAccessViewUint and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::ClearUnorderedAccessViewUint(::ID3D11DeviceContext& receiver, ID3D11UnorderedAccessView * pUnorderedAccessView, const unsigned int * Values) { //@stub
    std::fputs("Method ID3D11DeviceContext::ClearUnorderedAccessViewUint not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::xe::Gen12
