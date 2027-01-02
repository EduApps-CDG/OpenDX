// OpenDX DRI stub generator SHA-256: 5ca06d957b71b0ad343ce9ced63f394037de9214bd56a807fd32ccfaa960d858
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11DeviceContext::DrawInstanced and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::DrawInstanced(::ID3D11DeviceContext& receiver, unsigned int VertexCountPerInstance, unsigned int InstanceCount, unsigned int StartVertexLocation, unsigned int StartInstanceLocation) { //@stub
    std::fputs("Method ID3D11DeviceContext::DrawInstanced not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
