// OpenDX DRI stub generator SHA-256: 5ac31292178a498e7a72496b2fe99700396eb3242254e9c168ccdb2993a4989c
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11DeviceContext::GetDevice and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::GetDevice(::ID3D11DeviceContext& receiver, ID3D11Device ** ppDevice) { //@stub
    std::fputs("Method ID3D11DeviceContext::GetDevice not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
