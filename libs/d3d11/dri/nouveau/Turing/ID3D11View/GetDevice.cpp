// OpenDX DRI stub generator SHA-256: 29270437f57d57de94d710334ee403c19389d39204342ab5a90a4e3aaf3004a2
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11View::GetDevice and returns a safe fallback. */
void WINAPI ID3D11ViewStub::GetDevice(::ID3D11View& receiver, ID3D11Device ** ppDevice) { //@stub
    std::fputs("Method ID3D11View::GetDevice not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::nouveau::Turing
