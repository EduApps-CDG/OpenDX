// OpenDX DRI stub generator SHA-256: a46cf490d6a7695cf3a73a01d42807405a634e99e259373d852efeda1224a015
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11Texture2D::AddRef and returns a safe fallback. */
unsigned long WINAPI ID3D11Texture2DStub::AddRef(::ID3D11Texture2D& receiver) { //@stub
    std::fputs("Method ID3D11Texture2D::AddRef not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::xe::Gen12
