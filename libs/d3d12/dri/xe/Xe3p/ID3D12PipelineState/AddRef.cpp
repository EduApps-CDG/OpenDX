// OpenDX DRI stub generator SHA-256: 0dc45d65dfdba2d875b8e6a6bb468fc0a7185f6b45b8eea724d987c86ed564a1
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe3p {

/** Delegates ID3D12PipelineState::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12PipelineStateStub::AddRef(::ID3D12PipelineState& receiver) { //@stub
    return ::odx::dri::d3d12::xe::Xe3::ID3D12PipelineStateStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::xe::Xe3p
