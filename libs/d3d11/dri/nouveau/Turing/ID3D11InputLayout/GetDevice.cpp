// OpenDX DRI stub generator SHA-256: 8f17bec182b64dc6118dfbf8cf2bbbbe703558e020718540f553767b74929891
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11InputLayout::GetDevice and returns a safe fallback. */
void WINAPI ID3D11InputLayoutStub::GetDevice(::ID3D11InputLayout& receiver, ID3D11Device ** ppDevice) { //@stub
    std::fputs("Method ID3D11InputLayout::GetDevice not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::nouveau::Turing
