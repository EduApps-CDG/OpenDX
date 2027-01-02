// OpenDX DRI stub generator SHA-256: 7a2cfd462f2c18b6747001454b5991c47e7c40dca241f30d78e7690af0b434ae
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11DeviceContext::DrawIndexedInstanced and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::DrawIndexedInstanced(::ID3D11DeviceContext& receiver, unsigned int IndexCountPerInstance, unsigned int InstanceCount, unsigned int StartIndexLocation, INT BaseVertexLocation, unsigned int StartInstanceLocation) { //@stub
    std::fputs("Method ID3D11DeviceContext::DrawIndexedInstanced not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
