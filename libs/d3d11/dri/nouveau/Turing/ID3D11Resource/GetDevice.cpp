// OpenDX DRI stub generator SHA-256: 5a9148ca44697bd6655d2c43cc3d9851afadc4bfe361355fcdb53326c35edc52
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11Resource::GetDevice and returns a safe fallback. */
void WINAPI ID3D11ResourceStub::GetDevice(::ID3D11Resource& receiver, ID3D11Device ** ppDevice) { //@stub
    std::fputs("Method ID3D11Resource::GetDevice not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::nouveau::Turing
