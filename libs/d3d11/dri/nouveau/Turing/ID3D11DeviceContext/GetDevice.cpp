// OpenDX DRI stub generator SHA-256: a27dfc7efc7e77e56b3fbadda946a18219fb397f7bd476b2a81dd17e7bc27c50
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11DeviceContext::GetDevice and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::GetDevice(::ID3D11DeviceContext& receiver, ID3D11Device ** ppDevice) { //@stub
    std::fputs("Method ID3D11DeviceContext::GetDevice not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::nouveau::Turing
