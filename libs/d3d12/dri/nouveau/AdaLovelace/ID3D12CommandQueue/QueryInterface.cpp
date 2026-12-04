// OpenDX DRI stub generator SHA-256: 1f5fb23d4f9dd233482911e9ee6e99a0f33636d853555274558d53909aa6bff2
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::AdaLovelace {

/** Delegates ID3D12CommandQueue::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D12CommandQueueStub::QueryInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d12::nouveau::Ampere::ID3D12CommandQueueStub::QueryInterface(native, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::nouveau::AdaLovelace
