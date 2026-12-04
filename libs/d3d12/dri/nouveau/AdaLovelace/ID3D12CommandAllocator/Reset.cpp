// OpenDX DRI stub generator SHA-256: 453584c23631ef3c20a59fb3d4088c5822f55e9a06aad04757ea61d3a9c8322b
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::AdaLovelace {

/** Delegates ID3D12CommandAllocator::Reset to the previous GPU generation. */
HRESULT ID3D12CommandAllocatorStub::Reset(::odx::dri::NativeCall<HRESULT> native) { //@stub
    return ::odx::dri::d3d12::nouveau::Ampere::ID3D12CommandAllocatorStub::Reset(native);
}

} // namespace odx::dri::d3d12::nouveau::AdaLovelace
