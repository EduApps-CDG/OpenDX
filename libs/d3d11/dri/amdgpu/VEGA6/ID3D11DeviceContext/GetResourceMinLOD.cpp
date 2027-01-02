// OpenDX DRI stub generator SHA-256: 17c13509c00e97899ddfeffa54210e77f70e96394b8220894bbe597ee7c24070
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11DeviceContext::GetResourceMinLOD and returns a safe fallback. */
FLOAT WINAPI ID3D11DeviceContextStub::GetResourceMinLOD(::ID3D11DeviceContext& receiver, ID3D11Resource * pResource) { //@stub
    std::fputs("Method ID3D11DeviceContext::GetResourceMinLOD not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
