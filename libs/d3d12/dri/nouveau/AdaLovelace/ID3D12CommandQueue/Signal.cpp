// OpenDX DRI stub generator SHA-256: 549f8c0c6dc7e26e60305654d0189d2b8e9acacdc31ebf92bd35ce007d5ea534
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::AdaLovelace {

/** Delegates ID3D12CommandQueue::Signal to the previous GPU generation. */
HRESULT ID3D12CommandQueueStub::Signal(::odx::dri::NativeCall<HRESULT> native, ID3D12Fence * stubArg0, UINT64 stubArg1) { //@stub
    return ::odx::dri::d3d12::nouveau::Ampere::ID3D12CommandQueueStub::Signal(native, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::nouveau::AdaLovelace
