// OpenDX DRI stub generator SHA-256: 68fbb33131aa5a3ab8a8c895793e33647ce6c2cfa294bed7f31e3a8dd45db424
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11DeviceContext::DrawIndexedInstanced and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::DrawIndexedInstanced(::ID3D11DeviceContext& receiver, unsigned int IndexCountPerInstance, unsigned int InstanceCount, unsigned int StartIndexLocation, INT BaseVertexLocation, unsigned int StartInstanceLocation) { //@stub
    std::fputs("Method ID3D11DeviceContext::DrawIndexedInstanced not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::nouveau::Turing
