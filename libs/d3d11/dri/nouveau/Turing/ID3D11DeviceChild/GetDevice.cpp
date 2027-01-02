// OpenDX DRI stub generator SHA-256: cbb361fca4fc47bc5a146964caec64466747e61d2676941596a0a27ec91134e4
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11DeviceChild::GetDevice and returns a safe fallback. */
void WINAPI ID3D11DeviceChildStub::GetDevice(::ID3D11DeviceChild& receiver, ID3D11Device ** ppDevice) { //@stub
    std::fputs("Method ID3D11DeviceChild::GetDevice not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::nouveau::Turing
