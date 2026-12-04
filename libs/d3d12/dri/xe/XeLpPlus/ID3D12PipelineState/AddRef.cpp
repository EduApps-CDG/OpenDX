// OpenDX DRI stub generator SHA-256: 922e26ecc60c24459390e0ea4235426b5bac464bac0a5fd926e2ccb90c7b740e
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeLpPlus {

/** Delegates ID3D12PipelineState::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12PipelineStateStub::AddRef(::ID3D12PipelineState& receiver) { //@stub
    return ::odx::dri::d3d12::xe::Gen12::ID3D12PipelineStateStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::xe::XeLpPlus
