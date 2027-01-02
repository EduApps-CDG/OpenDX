// OpenDX DRI stub generator SHA-256: 0c6b88c6f38fac0c7e5f09dbd0314a69b86cd1c799bd730ab8a4181a89765006
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11DeviceContext::HSSetShader and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::HSSetShader(::ID3D11DeviceContext& receiver, ID3D11HullShader * pHullShader, ID3D11ClassInstance *const * ppClassInstances, unsigned int NumClassInstances) { //@stub
    std::fputs("Method ID3D11DeviceContext::HSSetShader not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::xe::Gen12
