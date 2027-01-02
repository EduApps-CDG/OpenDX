// OpenDX DRI stub generator SHA-256: 7bc8506f3b0441181624a98833204bf3e2e1dbc5a78f1fbdae455be13be52354
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11Resource::GetType and returns a safe fallback. */
void WINAPI ID3D11ResourceStub::GetType(::ID3D11Resource& receiver, D3D11_RESOURCE_DIMENSION * pResourceDimension) { //@stub
    std::fputs("Method ID3D11Resource::GetType not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::nouveau::Turing
