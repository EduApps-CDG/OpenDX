// OpenDX DRI stub generator SHA-256: 646212aa86d376f1e538cd157c5b0c465bb1ee4dda0670e2a977f0b57dbd2344
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::AdaLovelace {

/** Delegates ID3D12PipelineState::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12PipelineStateStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::nouveau::Ampere::ID3D12PipelineStateStub::Release(native);
}

} // namespace odx::dri::d3d12::nouveau::AdaLovelace
