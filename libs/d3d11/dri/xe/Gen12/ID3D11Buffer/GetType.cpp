// OpenDX DRI stub generator SHA-256: b4552063af68cbdcbbd72cb07ed30d7e2c6cdbbc6818b2a46ebe9b373d13856c
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11Buffer::GetType and returns a safe fallback. */
void WINAPI ID3D11BufferStub::GetType(::ID3D11Buffer& receiver, D3D11_RESOURCE_DIMENSION * pResourceDimension) { //@stub
    std::fputs("Method ID3D11Buffer::GetType not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::xe::Gen12
