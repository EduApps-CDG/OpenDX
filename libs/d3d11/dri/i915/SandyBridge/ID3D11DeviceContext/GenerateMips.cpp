// OpenDX DRI stub generator SHA-256: cd00e56892eaa635d6f416375f116fdfdb1f78567e481985470cbe9c6f605fab
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11DeviceContext::GenerateMips and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::GenerateMips(::ID3D11DeviceContext& receiver, ID3D11ShaderResourceView * pShaderResourceView) { //@stub
    std::fputs("Method ID3D11DeviceContext::GenerateMips not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
