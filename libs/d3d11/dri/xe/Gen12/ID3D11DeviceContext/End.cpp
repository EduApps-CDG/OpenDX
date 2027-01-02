// OpenDX DRI stub generator SHA-256: 8332085def81de518e42e489cb562ec8ad0e2ad0da1af5cad5f7a530cbd33ce8
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11DeviceContext::End and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::End(::ID3D11DeviceContext& receiver, ID3D11Asynchronous * pAsync) { //@stub
    std::fputs("Method ID3D11DeviceContext::End not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::xe::Gen12
