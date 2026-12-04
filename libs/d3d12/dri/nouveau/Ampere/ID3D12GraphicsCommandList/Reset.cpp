// OpenDX DRI stub generator SHA-256: e89a37fa860a88711d4c7826f3a043433e0db9b07270885897ebfed56bf0cc9f
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Ampere {

/** Delegates ID3D12GraphicsCommandList::Reset to the previous GPU generation. */
HRESULT ID3D12GraphicsCommandListStub::Reset(::odx::dri::NativeCall<HRESULT> native, ID3D12CommandAllocator * stubArg0, ID3D12PipelineState * stubArg1) { //@stub
    return ::odx::dri::d3d12::nouveau::Turing::ID3D12GraphicsCommandListStub::Reset(native, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::nouveau::Ampere
