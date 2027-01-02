// OpenDX DRI stub generator SHA-256: 0f46a43826dd0cc218cb47b4b3cd075a3689e801f4daf8db56d125aa3c2ca598
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11Resource::Release and returns a safe fallback. */
unsigned long WINAPI ID3D11ResourceStub::Release(::ID3D11Resource& receiver) { //@stub
    std::fputs("Method ID3D11Resource::Release not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::i915::SandyBridge
