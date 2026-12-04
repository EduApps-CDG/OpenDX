// OpenDX DRI stub generator SHA-256: aa783cd3a15d9c64c101b48077663a9c1377c2535c346b294fd400cb497ad695
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeLpPlus {

/** Delegates ID3D12PipelineState::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12PipelineStateStub::Release(::ID3D12PipelineState& receiver) { //@stub
    return ::odx::dri::d3d12::xe::Gen12::ID3D12PipelineStateStub::Release(receiver);
}

} // namespace odx::dri::d3d12::xe::XeLpPlus
