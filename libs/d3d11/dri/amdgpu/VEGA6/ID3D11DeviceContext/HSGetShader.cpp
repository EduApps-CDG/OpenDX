// OpenDX DRI stub generator SHA-256: 41ad71fa406709efddcffe0ec7086d4a9c05b26be2cd1695e1d146ae0a224b3b
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11DeviceContext::HSGetShader and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::HSGetShader(::ID3D11DeviceContext& receiver, ID3D11HullShader ** ppHullShader, ID3D11ClassInstance ** ppClassInstances, unsigned int * pNumClassInstances) { //@stub
    std::fputs("Method ID3D11DeviceContext::HSGetShader not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
