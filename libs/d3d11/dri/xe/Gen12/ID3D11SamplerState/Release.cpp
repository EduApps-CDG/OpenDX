// OpenDX DRI stub generator SHA-256: f37ada15903a8a091ca94bc085fd5c225de41ebd3cbaf652421593c54f42bf02
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11SamplerState::Release and returns a safe fallback. */
unsigned long WINAPI ID3D11SamplerStateStub::Release(::ID3D11SamplerState& receiver) { //@stub
    std::fputs("Method ID3D11SamplerState::Release not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::xe::Gen12
