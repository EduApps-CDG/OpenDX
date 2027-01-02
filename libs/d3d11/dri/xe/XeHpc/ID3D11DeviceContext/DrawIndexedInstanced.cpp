// OpenDX DRI stub generator SHA-256: 4ee79863d3b34ed0ed42143dc73b760d9c4b05c2ab07094fb4f93d9e9832d674
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpc {

/** Delegates ID3D11DeviceContext::DrawIndexedInstanced to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::DrawIndexedInstanced(::ID3D11DeviceContext& receiver, unsigned int IndexCountPerInstance, unsigned int InstanceCount, unsigned int StartIndexLocation, INT BaseVertexLocation, unsigned int StartInstanceLocation) { //@stub
    ::odx::dri::d3d11::xe::XeHpg::ID3D11DeviceContextStub::DrawIndexedInstanced(receiver, IndexCountPerInstance, InstanceCount, StartIndexLocation, BaseVertexLocation, StartInstanceLocation);
}

} // namespace odx::dri::d3d11::xe::XeHpc
