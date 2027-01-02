// OpenDX DRI stub generator SHA-256: 93f5c9c89c44dca19fc100a945f758adfb313e8680c30610f363da4907dbab73
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11DepthStencilView::GetDevice and returns a safe fallback. */
void WINAPI ID3D11DepthStencilViewStub::GetDevice(::ID3D11DepthStencilView& receiver, ID3D11Device ** ppDevice) { //@stub
    std::fputs("Method ID3D11DepthStencilView::GetDevice not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
