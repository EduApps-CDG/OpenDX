// OpenDX DRI stub generator SHA-256: c331558c150fe36e096dc725c8af4162302ae6a11d6498f0bd72a46b1873ed57
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11DeviceContext::SOSetTargets and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::SOSetTargets(::ID3D11DeviceContext& receiver, unsigned int NumBuffers, ID3D11Buffer *const * ppSOTargets, const unsigned int * pOffsets) { //@stub
    std::fputs("Method ID3D11DeviceContext::SOSetTargets not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::nouveau::Turing
