// OpenDX DRI stub generator SHA-256: 1ec255043e620a85844562a8f3cea378092b59c2fc3c334d70bd2831b585a4e2
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11DeviceContext::Dispatch and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::Dispatch(::ID3D11DeviceContext& receiver, unsigned int ThreadGroupCountX, unsigned int ThreadGroupCountY, unsigned int ThreadGroupCountZ) { //@stub
    std::fputs("Method ID3D11DeviceContext::Dispatch not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
