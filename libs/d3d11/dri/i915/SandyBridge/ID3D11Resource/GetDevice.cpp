// OpenDX DRI stub generator SHA-256: a3e359ac00d47a6f249ded40ec56db026609a9e67f9d9b2643d14d1aa97a0e20
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11Resource::GetDevice and returns a safe fallback. */
void WINAPI ID3D11ResourceStub::GetDevice(::ID3D11Resource& receiver, ID3D11Device ** ppDevice) { //@stub
    std::fputs("Method ID3D11Resource::GetDevice not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
