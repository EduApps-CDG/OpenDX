// OpenDX DRI stub generator SHA-256: 23530e1c0a14ee017b0e2317e0832f1ee624203cb0c5cd689c7b613dac4fcfb7
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11ShaderResourceView::GetDevice and returns a safe fallback. */
void WINAPI ID3D11ShaderResourceViewStub::GetDevice(::ID3D11ShaderResourceView& receiver, ID3D11Device ** ppDevice) { //@stub
    std::fputs("Method ID3D11ShaderResourceView::GetDevice not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::nouveau::Turing
