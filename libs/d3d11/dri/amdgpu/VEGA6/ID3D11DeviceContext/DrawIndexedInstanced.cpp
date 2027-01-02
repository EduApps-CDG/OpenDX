// OpenDX DRI stub generator SHA-256: ee6bcc72c2c9c6f49abc8444a1849b234d14908afe3a359b83c1310e987cb4ee
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11DeviceContext::DrawIndexedInstanced and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::DrawIndexedInstanced(::ID3D11DeviceContext& receiver, unsigned int IndexCountPerInstance, unsigned int InstanceCount, unsigned int StartIndexLocation, INT BaseVertexLocation, unsigned int StartInstanceLocation) { //@stub
    std::fputs("Method ID3D11DeviceContext::DrawIndexedInstanced not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
