// OpenDX DRI stub generator SHA-256: 51b83b60ba53be664ea5a9b41cba797e64501b4d2017ec77c21464ed2f58cdad
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeHpc {

/** Delegates ID3D12PipelineState::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D12PipelineStateStub::QueryInterface(::ID3D12PipelineState& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d12::xe::XeHpg::ID3D12PipelineStateStub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::xe::XeHpc
