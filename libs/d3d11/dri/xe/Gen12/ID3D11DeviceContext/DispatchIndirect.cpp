// OpenDX DRI stub generator SHA-256: edd1e1dc025697424f6a590bebb9b1a6cba0712c4c9f2c1b05a976631e784db0
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11DeviceContext::DispatchIndirect and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::DispatchIndirect(::ID3D11DeviceContext& receiver, ID3D11Buffer * pBufferForArgs, unsigned int AlignedByteOffsetForArgs) { //@stub
    std::fputs("Method ID3D11DeviceContext::DispatchIndirect not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::xe::Gen12
