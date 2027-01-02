// OpenDX DRI stub generator SHA-256: b93c94de4ab8de47f9d416e91dd97ca87b9a28e129cc74d07d15577ff76cffe3
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11RasterizerState::AddRef and returns a safe fallback. */
unsigned long WINAPI ID3D11RasterizerStateStub::AddRef(::ID3D11RasterizerState& receiver) { //@stub
    std::fputs("Method ID3D11RasterizerState::AddRef not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::nouveau::Turing
