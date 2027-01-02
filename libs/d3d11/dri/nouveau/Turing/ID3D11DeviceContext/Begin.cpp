// OpenDX DRI stub generator SHA-256: 1eeb8995055a8ceca6807a714e4cfcf9dc3b319ec59df5c823d2ef74754aaff3
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11DeviceContext::Begin and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::Begin(::ID3D11DeviceContext& receiver, ID3D11Asynchronous * pAsync) { //@stub
    std::fputs("Method ID3D11DeviceContext::Begin not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::nouveau::Turing
