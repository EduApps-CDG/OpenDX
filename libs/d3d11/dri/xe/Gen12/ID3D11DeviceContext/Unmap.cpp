// OpenDX DRI stub generator SHA-256: 893757852407110e52c09e7ef89bc479db2bd3afc0b14f06c1139d7a6f9d0523
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11DeviceContext::Unmap and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::Unmap(::ID3D11DeviceContext& receiver, ID3D11Resource * pResource, unsigned int Subresource) { //@stub
    std::fputs("Method ID3D11DeviceContext::Unmap not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::xe::Gen12
