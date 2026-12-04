// OpenDX DRI stub generator SHA-256: e80b093aa5c32a68d185c25ab94640734f1b5fa98affac55b1259fd1792b240e
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::AdaLovelace {

/** Delegates ID3D12PipelineState::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12PipelineStateStub::Release(::ID3D12PipelineState& receiver) { //@stub
    return ::odx::dri::d3d12::nouveau::Ampere::ID3D12PipelineStateStub::Release(receiver);
}

} // namespace odx::dri::d3d12::nouveau::AdaLovelace
