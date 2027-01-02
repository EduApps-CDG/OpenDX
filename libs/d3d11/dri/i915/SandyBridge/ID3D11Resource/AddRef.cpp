// OpenDX DRI stub generator SHA-256: f77f70882ca74176fca07f6374f74cdd92785f46d7b3b9914bc0ab0132fa468f
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11Resource::AddRef and returns a safe fallback. */
unsigned long WINAPI ID3D11ResourceStub::AddRef(::ID3D11Resource& receiver) { //@stub
    std::fputs("Method ID3D11Resource::AddRef not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::i915::SandyBridge
