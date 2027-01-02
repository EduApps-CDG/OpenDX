// OpenDX DRI stub generator SHA-256: 4f79af04f423a5b46d2cb1b87adb7f8691b2414336686a3959b05ac41f430c42
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11DeviceContext::DSSetConstantBuffers and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::DSSetConstantBuffers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer *const * ppConstantBuffers) { //@stub
    std::fputs("Method ID3D11DeviceContext::DSSetConstantBuffers not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
