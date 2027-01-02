// OpenDX DRI stub generator SHA-256: 0ef976f404572e2c9162177dd017e2fb78c50fee00caf0755bc3a573921302e2
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11DeviceContext::DSGetConstantBuffers and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::DSGetConstantBuffers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer ** ppConstantBuffers) { //@stub
    std::fputs("Method ID3D11DeviceContext::DSGetConstantBuffers not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::xe::Gen12
