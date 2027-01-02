// OpenDX DRI stub generator SHA-256: 0748cd0bc0b895a373991bd62b5bb01e8eaeb3f8d3e69889578f845b1dc335b3
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11DeviceContext::Unmap and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::Unmap(::ID3D11DeviceContext& receiver, ID3D11Resource * pResource, unsigned int Subresource) { //@stub
    std::fputs("Method ID3D11DeviceContext::Unmap not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::nouveau::Turing
