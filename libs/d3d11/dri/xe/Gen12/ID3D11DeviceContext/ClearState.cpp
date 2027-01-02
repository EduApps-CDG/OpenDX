// OpenDX DRI stub generator SHA-256: 73566945bda705bba20679c7b06a651acc8ee9c592219828ecfd53de349078d5
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11DeviceContext::ClearState and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::ClearState(::ID3D11DeviceContext& receiver) { //@stub
    std::fputs("Method ID3D11DeviceContext::ClearState not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::xe::Gen12
