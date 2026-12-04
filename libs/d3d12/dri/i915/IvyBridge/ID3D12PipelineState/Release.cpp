// OpenDX DRI stub generator SHA-256: 07bcac7d9b93542c30cce75339f601cf9c3d6c22abcb734ade85d560eaaff6a6
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::IvyBridge {

/** Delegates ID3D12PipelineState::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12PipelineStateStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::SandyBridge::ID3D12PipelineStateStub::Release(native);
}

} // namespace odx::dri::d3d12::i915::IvyBridge
