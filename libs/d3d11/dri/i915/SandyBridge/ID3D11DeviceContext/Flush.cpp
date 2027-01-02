// OpenDX DRI stub generator SHA-256: 08fd6718c4adea01083fcae1895481889c4326c6c2949bcca17f936495e70fb6
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11DeviceContext::Flush and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::Flush(::ID3D11DeviceContext& receiver) { //@stub
    std::fputs("Method ID3D11DeviceContext::Flush not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
