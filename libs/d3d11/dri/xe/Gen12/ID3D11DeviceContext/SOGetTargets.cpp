// OpenDX DRI stub generator SHA-256: 65e85484cca13855de35821c2e40bbf2c2eb5ae1159cbec78db47568ab989681
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11DeviceContext::SOGetTargets and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::SOGetTargets(::ID3D11DeviceContext& receiver, unsigned int NumBuffers, ID3D11Buffer ** ppSOTargets) { //@stub
    std::fputs("Method ID3D11DeviceContext::SOGetTargets not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::xe::Gen12
