// OpenDX DRI stub generator SHA-256: 843fb438848de325c484226c70753f8367c1490ca8c175aaa893283d201053ce
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpg {

/** Delegates ID3D11DeviceContext::DrawInstanced to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::DrawInstanced(::ID3D11DeviceContext& receiver, unsigned int VertexCountPerInstance, unsigned int InstanceCount, unsigned int StartVertexLocation, unsigned int StartInstanceLocation) { //@stub
    ::odx::dri::d3d11::xe::XeHpc::ID3D11DeviceContextStub::DrawInstanced(receiver, VertexCountPerInstance, InstanceCount, StartVertexLocation, StartInstanceLocation);
}

} // namespace odx::dri::d3d11::xe::XeLpg
