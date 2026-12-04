// OpenDX DRI stub generator SHA-256: e910917a5b400ee8d4a67b6cca480cf2673567c3fb2c91c11cb3a5726c4e9186
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeHpc {

/** Delegates ID3D12PipelineState::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12PipelineStateStub::Release(::ID3D12PipelineState& receiver) { //@stub
    return ::odx::dri::d3d12::xe::XeHpg::ID3D12PipelineStateStub::Release(receiver);
}

} // namespace odx::dri::d3d12::xe::XeHpc
