// OpenDX DRI stub generator SHA-256: c336b935f8544844275717532a22f578cc68e36a97b42063fb7e6c806cdfbf9b
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11DeviceContext::ExecuteCommandList and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::ExecuteCommandList(::ID3D11DeviceContext& receiver, ID3D11CommandList * pCommandList, bool RestoreContextState) { //@stub
    std::fputs("Method ID3D11DeviceContext::ExecuteCommandList not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
