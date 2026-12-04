// OpenDX DRI stub generator SHA-256: bc4098324c1d098deeb7d0f459adc03b935875ae4b7b1cfb22cb7b375369f15f
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Blackwell {

/** Delegates ID3D12PipelineState::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12PipelineStateStub::AddRef(::ID3D12PipelineState& receiver) { //@stub
    return ::odx::dri::d3d12::nouveau::AdaLovelace::ID3D12PipelineStateStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::nouveau::Blackwell
