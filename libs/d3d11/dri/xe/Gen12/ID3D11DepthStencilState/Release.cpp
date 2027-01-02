// OpenDX DRI stub generator SHA-256: f293b0f62ecf030955ba80541c9cfbf1519b2af87d7ba2c8cca36a4b81db1394
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11DepthStencilState::Release and returns a safe fallback. */
unsigned long WINAPI ID3D11DepthStencilStateStub::Release(::ID3D11DepthStencilState& receiver) { //@stub
    std::fputs("Method ID3D11DepthStencilState::Release not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::xe::Gen12
