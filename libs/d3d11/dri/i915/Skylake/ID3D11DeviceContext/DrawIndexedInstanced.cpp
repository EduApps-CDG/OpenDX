// OpenDX DRI stub generator SHA-256: 0c13cd28106e6461feb9832d87a17ecc0cb02f264af3969f5c6bf8a2002e26d4
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Skylake {

/** Delegates ID3D11DeviceContext::DrawIndexedInstanced to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::DrawIndexedInstanced(::ID3D11DeviceContext& receiver, unsigned int IndexCountPerInstance, unsigned int InstanceCount, unsigned int StartIndexLocation, INT BaseVertexLocation, unsigned int StartInstanceLocation) { //@stub
    ::odx::dri::d3d11::i915::Broadwell::ID3D11DeviceContextStub::DrawIndexedInstanced(receiver, IndexCountPerInstance, InstanceCount, StartIndexLocation, BaseVertexLocation, StartInstanceLocation);
}

} // namespace odx::dri::d3d11::i915::Skylake
