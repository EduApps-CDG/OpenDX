// OpenDX DRI stub generator SHA-256: 92af7297127b4dc642f3f548cd23fc9726e6d8eb1f01b59082f34c9fbeaed99b
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11DeviceContext::DispatchIndirect and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::DispatchIndirect(::ID3D11DeviceContext& receiver, ID3D11Buffer * pBufferForArgs, unsigned int AlignedByteOffsetForArgs) { //@stub
    std::fputs("Method ID3D11DeviceContext::DispatchIndirect not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::nouveau::Turing
