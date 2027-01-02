// OpenDX DRI stub generator SHA-256: dd87330d7c354c59ae1c0ed1cc8b7764ff6d3952c799bc1f4fb742358eee6265
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11DeviceContext::ClearState and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::ClearState(::ID3D11DeviceContext& receiver) { //@stub
    std::fputs("Method ID3D11DeviceContext::ClearState not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::nouveau::Turing
