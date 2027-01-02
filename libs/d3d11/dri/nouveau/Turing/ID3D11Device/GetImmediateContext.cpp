// OpenDX DRI stub generator SHA-256: b34aba4005c25f94f57de897364d342fc212d195485bb3eeee51974717618e54
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11Device::GetImmediateContext and returns a safe fallback. */
void WINAPI ID3D11DeviceStub::GetImmediateContext(::ID3D11Device& receiver, ID3D11DeviceContext ** ppImmediateContext) { //@stub
    std::fputs("Method ID3D11Device::GetImmediateContext not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::nouveau::Turing
