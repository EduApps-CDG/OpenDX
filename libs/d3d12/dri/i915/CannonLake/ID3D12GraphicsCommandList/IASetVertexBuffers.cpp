// OpenDX DRI stub generator SHA-256: e4814d0dc8b8c7461e6c66d69b2e364fff3c4a10bc900ddb2c4f3288f75e5e6d
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::CannonLake {

/** Delegates ID3D12GraphicsCommandList::IASetVertexBuffers to the previous GPU generation. */
void ID3D12GraphicsCommandListStub::IASetVertexBuffers(::odx::dri::NativeCall<void> native, unsigned int stubArg0, unsigned int stubArg1, const D3D12_VERTEX_BUFFER_VIEW * stubArg2) { //@stub
    ::odx::dri::d3d12::i915::Skylake::ID3D12GraphicsCommandListStub::IASetVertexBuffers(native, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::d3d12::i915::CannonLake
