// OpenDX DRI stub generator SHA-256: 8ac0e6974fec52b8aa9876b0df2e386493eb0a15e8235536abbe757f6cc5a0fd
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11Resource::GetType and returns a safe fallback. */
void WINAPI ID3D11ResourceStub::GetType(::ID3D11Resource& receiver, D3D11_RESOURCE_DIMENSION * pResourceDimension) { //@stub
    std::fputs("Method ID3D11Resource::GetType not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::xe::Gen12
