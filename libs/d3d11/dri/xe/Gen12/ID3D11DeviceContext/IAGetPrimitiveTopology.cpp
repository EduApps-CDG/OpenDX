// OpenDX DRI stub generator SHA-256: 2352e350497ac7860a0b28eb83bbfbf86a186103ec79f1e53bb7756e39a22cf2
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11DeviceContext::IAGetPrimitiveTopology and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::IAGetPrimitiveTopology(::ID3D11DeviceContext& receiver, D3D11_PRIMITIVE_TOPOLOGY * pTopology) { //@stub
    std::fputs("Method ID3D11DeviceContext::IAGetPrimitiveTopology not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::xe::Gen12
