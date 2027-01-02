// OpenDX DRI stub generator SHA-256: 7c041e7b42d180a935c92fc87d1d77ca3b4b4f42c05e9705db54485546f22b98
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11Device::GetImmediateContext and returns a safe fallback. */
void WINAPI ID3D11DeviceStub::GetImmediateContext(::ID3D11Device& receiver, ID3D11DeviceContext ** ppImmediateContext) { //@stub
    std::fputs("Method ID3D11Device::GetImmediateContext not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
