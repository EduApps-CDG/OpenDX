// OpenDX DRI stub generator SHA-256: b09e4a9d7560bc66de4051398ddb3c1920869471f1e3d279f2bba153002d9108
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11DeviceContext::ClearUnorderedAccessViewUint and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::ClearUnorderedAccessViewUint(::ID3D11DeviceContext& receiver, ID3D11UnorderedAccessView * pUnorderedAccessView, const unsigned int * Values) { //@stub
    std::fputs("Method ID3D11DeviceContext::ClearUnorderedAccessViewUint not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
