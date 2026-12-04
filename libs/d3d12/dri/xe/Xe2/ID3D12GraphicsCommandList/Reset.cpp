// OpenDX DRI stub generator SHA-256: 929de612a7efcef27c3857bf6b342981b34d8a86f2067a043182bed9e97d57fe
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe2 {

/** Delegates ID3D12GraphicsCommandList::Reset to the previous GPU generation. */
HRESULT ID3D12GraphicsCommandListStub::Reset(::odx::dri::NativeCall<HRESULT> native, ID3D12CommandAllocator * stubArg0, ID3D12PipelineState * stubArg1) { //@stub
    return ::odx::dri::d3d12::xe::XeLpg::ID3D12GraphicsCommandListStub::Reset(native, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::xe::Xe2
