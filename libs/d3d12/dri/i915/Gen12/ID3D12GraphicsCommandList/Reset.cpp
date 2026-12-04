// OpenDX DRI stub generator SHA-256: bf21d0883eb6d85d3a89cf7e2683dd3b9ee189634dada4d923bed19ec66eea48
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Gen12 {

/** Delegates ID3D12GraphicsCommandList::Reset to the previous GPU generation. */
HRESULT ID3D12GraphicsCommandListStub::Reset(::odx::dri::NativeCall<HRESULT> native, ID3D12CommandAllocator * stubArg0, ID3D12PipelineState * stubArg1) { //@stub
    return ::odx::dri::d3d12::i915::IceLake::ID3D12GraphicsCommandListStub::Reset(native, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::i915::Gen12
