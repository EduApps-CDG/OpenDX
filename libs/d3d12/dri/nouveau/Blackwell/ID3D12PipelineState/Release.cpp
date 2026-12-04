// OpenDX DRI stub generator SHA-256: 981595a9d4bea45c1a232779dcbad0c99626ffb970ffb3cc1bf170d2999cdecb
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Blackwell {

/** Delegates ID3D12PipelineState::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12PipelineStateStub::Release(::ID3D12PipelineState& receiver) { //@stub
    return ::odx::dri::d3d12::nouveau::AdaLovelace::ID3D12PipelineStateStub::Release(receiver);
}

} // namespace odx::dri::d3d12::nouveau::Blackwell
