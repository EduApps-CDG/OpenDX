// OpenDX DRI stub generator SHA-256: 15eb375fe476c07ed25596e5dfe64638f48e015b08b8fa94eee6d96515fb4ccd
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11DepthStencilState::AddRef and returns a safe fallback. */
unsigned long WINAPI ID3D11DepthStencilStateStub::AddRef(::ID3D11DepthStencilState& receiver) { //@stub
    std::fputs("Method ID3D11DepthStencilState::AddRef not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::nouveau::Turing
