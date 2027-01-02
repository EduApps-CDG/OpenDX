// OpenDX DRI stub generator SHA-256: 3a086227f45eb0dcdacfa0252c38acdd54d3d5daafa18e1df7de39e8e0b49436
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11Buffer::GetType and returns a safe fallback. */
void WINAPI ID3D11BufferStub::GetType(::ID3D11Buffer& receiver, D3D11_RESOURCE_DIMENSION * pResourceDimension) { //@stub
    std::fputs("Method ID3D11Buffer::GetType not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::nouveau::Turing
