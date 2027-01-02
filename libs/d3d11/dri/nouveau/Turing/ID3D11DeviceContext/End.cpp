// OpenDX DRI stub generator SHA-256: 32205ab0535c35d28e66068fca40484e59333c1f16f998b326a11fdc73bf6068
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11DeviceContext::End and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::End(::ID3D11DeviceContext& receiver, ID3D11Asynchronous * pAsync) { //@stub
    std::fputs("Method ID3D11DeviceContext::End not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::nouveau::Turing
