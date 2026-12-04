// OpenDX DRI stub generator SHA-256: 8f89f84b81eb26b956f2d611a6abbdc97fcc3598edae322584a4454bb88566df
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::IvyBridge {

/** Delegates ID3D12PipelineState::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12PipelineStateStub::Release(::ID3D12PipelineState& receiver) { //@stub
    return ::odx::dri::d3d12::i915::SandyBridge::ID3D12PipelineStateStub::Release(receiver);
}

} // namespace odx::dri::d3d12::i915::IvyBridge
