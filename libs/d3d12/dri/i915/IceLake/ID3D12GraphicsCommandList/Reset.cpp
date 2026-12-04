// OpenDX DRI stub generator SHA-256: fa6a3c0bfe5d432f9cbecbe0bf5d751659f141d999961b42a6cb5a6547185960
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::IceLake {

/** Delegates ID3D12GraphicsCommandList::Reset to the previous GPU generation. */
HRESULT ID3D12GraphicsCommandListStub::Reset(::ID3D12GraphicsCommandList& receiver, ID3D12CommandAllocator * stubArg0, ID3D12PipelineState * stubArg1) { //@stub
    return ::odx::dri::d3d12::i915::CannonLake::ID3D12GraphicsCommandListStub::Reset(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::i915::IceLake
