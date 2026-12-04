// OpenDX DRI stub generator SHA-256: abcddc32511c31e3e03b2d8764df5d1fadbcaf75e38edf5789520fe56225ac28
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe2 {

/** Delegates ID3D12PipelineState::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12PipelineStateStub::Release(::ID3D12PipelineState& receiver) { //@stub
    return ::odx::dri::d3d12::xe::XeLpg::ID3D12PipelineStateStub::Release(receiver);
}

} // namespace odx::dri::d3d12::xe::Xe2
