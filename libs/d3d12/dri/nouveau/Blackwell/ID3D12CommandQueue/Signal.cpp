// OpenDX DRI stub generator SHA-256: 4e20fd6f52f081b542b88545b6daf2077e0e115426868848891c79c55d9f2afa
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Blackwell {

/** Delegates ID3D12CommandQueue::Signal to the previous GPU generation. */
HRESULT ID3D12CommandQueueStub::Signal(::odx::dri::NativeCall<HRESULT> native, ID3D12Fence * stubArg0, UINT64 stubArg1) { //@stub
    return ::odx::dri::d3d12::nouveau::AdaLovelace::ID3D12CommandQueueStub::Signal(native, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::nouveau::Blackwell
