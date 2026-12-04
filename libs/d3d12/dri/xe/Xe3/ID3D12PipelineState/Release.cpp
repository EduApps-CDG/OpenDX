// OpenDX DRI stub generator SHA-256: 89f265fef1323bef8bdaf9ba405331f1397b097a9a453edcb174bfc5a0717248
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe3 {

/** Delegates ID3D12PipelineState::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12PipelineStateStub::Release(::ID3D12PipelineState& receiver) { //@stub
    return ::odx::dri::d3d12::xe::Xe2::ID3D12PipelineStateStub::Release(receiver);
}

} // namespace odx::dri::d3d12::xe::Xe3
