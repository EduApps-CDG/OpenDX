// OpenDX DRI stub generator SHA-256: 4c7924ded564c5e36d1fb651a5f8c36c576c83d181f8dfc3319e0405b43e71dd
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Ampere {

/** Delegates ID3D12PipelineState::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12PipelineStateStub::Release(::ID3D12PipelineState& receiver) { //@stub
    return ::odx::dri::d3d12::nouveau::Turing::ID3D12PipelineStateStub::Release(receiver);
}

} // namespace odx::dri::d3d12::nouveau::Ampere
