// OpenDX DRI stub generator SHA-256: 55ee3b5dc87f5e01fa233c4f14f658398e96cd84e316c088e6d37ee087c48fad
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11InputLayout::Release and returns a safe fallback. */
unsigned long WINAPI ID3D11InputLayoutStub::Release(::ID3D11InputLayout& receiver) { //@stub
    std::fputs("Method ID3D11InputLayout::Release not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::i915::SandyBridge
