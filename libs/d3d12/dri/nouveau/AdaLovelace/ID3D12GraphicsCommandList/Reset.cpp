// OpenDX DRI stub generator SHA-256: 8c2daa2c1e4899c05e63a214cb5011a4b51c4bed29da8d3cc927d4a24eaa309a
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::AdaLovelace {

/** Delegates ID3D12GraphicsCommandList::Reset to the previous GPU generation. */
HRESULT ID3D12GraphicsCommandListStub::Reset(::odx::dri::NativeCall<HRESULT> native, ID3D12CommandAllocator * stubArg0, ID3D12PipelineState * stubArg1) { //@stub
    return ::odx::dri::d3d12::nouveau::Ampere::ID3D12GraphicsCommandListStub::Reset(native, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::nouveau::AdaLovelace
