// OpenDX DRI stub generator SHA-256: 80160e491da224acf060910e229e7ed9a1768a9222692ccc1e0dfb40348fcc12
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Blackwell {

/** Delegates ID3D12CommandQueue::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandQueueStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::nouveau::AdaLovelace::ID3D12CommandQueueStub::Release(native);
}

} // namespace odx::dri::d3d12::nouveau::Blackwell
