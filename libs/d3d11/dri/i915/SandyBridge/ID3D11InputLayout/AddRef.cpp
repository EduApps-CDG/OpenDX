// OpenDX DRI stub generator SHA-256: 140f520f70576af37318fbfa8b48418fa490688799f92a6e823157ebb79883be
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11InputLayout::AddRef and returns a safe fallback. */
unsigned long WINAPI ID3D11InputLayoutStub::AddRef(::ID3D11InputLayout& receiver) { //@stub
    std::fputs("Method ID3D11InputLayout::AddRef not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::i915::SandyBridge
