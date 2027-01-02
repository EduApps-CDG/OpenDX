// OpenDX DRI stub generator SHA-256: a2c786e72c600c83e8385b689688f8ef989a1041d07e38f87c0d99553270575f
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11BlendState::AddRef and returns a safe fallback. */
unsigned long WINAPI ID3D11BlendStateStub::AddRef(::ID3D11BlendState& receiver) { //@stub
    std::fputs("Method ID3D11BlendState::AddRef not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::nouveau::Turing
