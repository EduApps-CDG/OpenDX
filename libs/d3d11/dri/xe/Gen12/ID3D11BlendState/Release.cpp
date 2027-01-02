// OpenDX DRI stub generator SHA-256: e0da46afee3f179ae4c610a13a98866f074f2d670b05488045f642e5f0ca811c
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11BlendState::Release and returns a safe fallback. */
unsigned long WINAPI ID3D11BlendStateStub::Release(::ID3D11BlendState& receiver) { //@stub
    std::fputs("Method ID3D11BlendState::Release not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::xe::Gen12
