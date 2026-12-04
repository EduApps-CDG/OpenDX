// OpenDX DRI stub generator SHA-256: 42b0cb11d122fc59af0fbe51924f4df337e533c46f80ee1732dc829453b85d19
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::AdaLovelace {

/** Delegates ID3D12PipelineState::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12PipelineStateStub::AddRef(::ID3D12PipelineState& receiver) { //@stub
    return ::odx::dri::d3d12::nouveau::Ampere::ID3D12PipelineStateStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::nouveau::AdaLovelace
