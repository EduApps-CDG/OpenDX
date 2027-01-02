// OpenDX DRI stub generator SHA-256: 93459bf4841f30b8fa4553e1d301ec9dca08a30a70491561c53d23db6db0e20d
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11DeviceContext::End and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::End(::ID3D11DeviceContext& receiver, ID3D11Asynchronous * pAsync) { //@stub
    std::fputs("Method ID3D11DeviceContext::End not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
