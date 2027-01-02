// OpenDX DRI stub generator SHA-256: 99634f868c3066145ae8485dee6ea541f790297beeb63175ddbe7d1aa4015976
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11DeviceContext::ClearUnorderedAccessViewFloat and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::ClearUnorderedAccessViewFloat(::ID3D11DeviceContext& receiver, ID3D11UnorderedAccessView * pUnorderedAccessView, const FLOAT * Values) { //@stub
    std::fputs("Method ID3D11DeviceContext::ClearUnorderedAccessViewFloat not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::xe::Gen12
