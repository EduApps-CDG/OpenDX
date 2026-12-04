// OpenDX DRI stub generator SHA-256: c9474c9a4520b272185642446e630b2e4ecdf21bae721784f3a00a8d2089b097
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeHpg {

/** Delegates ID3D12PipelineState::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12PipelineStateStub::AddRef(::ID3D12PipelineState& receiver) { //@stub
    return ::odx::dri::d3d12::xe::XeLpPlus::ID3D12PipelineStateStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::xe::XeHpg
