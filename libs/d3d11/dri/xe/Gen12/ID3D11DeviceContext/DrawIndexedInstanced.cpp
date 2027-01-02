// OpenDX DRI stub generator SHA-256: 9a0651cea2af15f9ea3af146c8d2f6fca215ff4f791be4eb1af1d8ade863ea55
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11DeviceContext::DrawIndexedInstanced and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::DrawIndexedInstanced(::ID3D11DeviceContext& receiver, unsigned int IndexCountPerInstance, unsigned int InstanceCount, unsigned int StartIndexLocation, INT BaseVertexLocation, unsigned int StartInstanceLocation) { //@stub
    std::fputs("Method ID3D11DeviceContext::DrawIndexedInstanced not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::xe::Gen12
