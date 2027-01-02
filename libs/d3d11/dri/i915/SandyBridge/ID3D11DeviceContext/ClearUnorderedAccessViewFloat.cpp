// OpenDX DRI stub generator SHA-256: e3e5f8c9494df16db9420f5ca6f8e9daec19ade7234efcc8b7d0345bcd804b0d
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11DeviceContext::ClearUnorderedAccessViewFloat and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::ClearUnorderedAccessViewFloat(::ID3D11DeviceContext& receiver, ID3D11UnorderedAccessView * pUnorderedAccessView, const FLOAT * Values) { //@stub
    std::fputs("Method ID3D11DeviceContext::ClearUnorderedAccessViewFloat not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
