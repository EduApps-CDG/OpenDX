// OpenDX DRI stub generator SHA-256: a739dccb725b6a42597ea45e63a14fd9f46b052bbfdc46a62beb652e7bd11cc6
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11Buffer::GetType and returns a safe fallback. */
void WINAPI ID3D11BufferStub::GetType(::ID3D11Buffer& receiver, D3D11_RESOURCE_DIMENSION * pResourceDimension) { //@stub
    std::fputs("Method ID3D11Buffer::GetType not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
