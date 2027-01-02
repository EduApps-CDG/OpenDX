// OpenDX DRI stub generator SHA-256: a77843889539d76c65497ec6a7425c3ee762382aeb0caf8fef88e4ad0dfbf0bb
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11DeviceContext::DrawInstanced and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::DrawInstanced(::ID3D11DeviceContext& receiver, unsigned int VertexCountPerInstance, unsigned int InstanceCount, unsigned int StartVertexLocation, unsigned int StartInstanceLocation) { //@stub
    std::fputs("Method ID3D11DeviceContext::DrawInstanced not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::nouveau::Turing
