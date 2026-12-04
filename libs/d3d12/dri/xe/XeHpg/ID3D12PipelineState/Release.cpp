// OpenDX DRI stub generator SHA-256: 54a3b189c1378056cb036ee18b78f1c12bfbe03468b1e7cd4e130798e9302678
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeHpg {

/** Delegates ID3D12PipelineState::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12PipelineStateStub::Release(::ID3D12PipelineState& receiver) { //@stub
    return ::odx::dri::d3d12::xe::XeLpPlus::ID3D12PipelineStateStub::Release(receiver);
}

} // namespace odx::dri::d3d12::xe::XeHpg
