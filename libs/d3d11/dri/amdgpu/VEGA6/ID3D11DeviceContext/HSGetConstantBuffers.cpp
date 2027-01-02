// OpenDX DRI stub generator SHA-256: b4bce2e52a0576ce52c716f6d19802d5e51a3c2f61887f80059e7fd0f7d705dd
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11DeviceContext::HSGetConstantBuffers and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::HSGetConstantBuffers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer ** ppConstantBuffers) { //@stub
    std::fputs("Method ID3D11DeviceContext::HSGetConstantBuffers not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
