// OpenDX DRI stub generator SHA-256: 479c656b1a19de9ea65076f6eee167a97eaee1571664b82e1699e1f8685d5544
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe2 {

/** Delegates ID3D12PipelineState::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12PipelineStateStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::XeLpg::ID3D12PipelineStateStub::Release(native);
}

} // namespace odx::dri::d3d12::xe::Xe2
