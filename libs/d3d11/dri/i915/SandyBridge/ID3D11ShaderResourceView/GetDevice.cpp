// OpenDX DRI stub generator SHA-256: 5e717b57878c54624f2236096fed05fdcd8d6f8508419128f7bbea961ab8d3d2
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11ShaderResourceView::GetDevice and returns a safe fallback. */
void WINAPI ID3D11ShaderResourceViewStub::GetDevice(::ID3D11ShaderResourceView& receiver, ID3D11Device ** ppDevice) { //@stub
    std::fputs("Method ID3D11ShaderResourceView::GetDevice not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
