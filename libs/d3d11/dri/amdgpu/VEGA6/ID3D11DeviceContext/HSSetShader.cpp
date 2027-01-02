// OpenDX DRI stub generator SHA-256: 85605b3a562d07a1761435857cfbadd77f085024a7d226a7352f61c478cedc80
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11DeviceContext::HSSetShader and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::HSSetShader(::ID3D11DeviceContext& receiver, ID3D11HullShader * pHullShader, ID3D11ClassInstance *const * ppClassInstances, unsigned int NumClassInstances) { //@stub
    std::fputs("Method ID3D11DeviceContext::HSSetShader not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
