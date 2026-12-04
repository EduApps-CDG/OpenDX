// OpenDX DRI stub generator SHA-256: 6a8a846f689c3fe2e92a8108358a8b413e2e9959bcd219e89e0c41e43c3e2b2e
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Ampere {

/** Delegates ID3D12CommandQueue::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandQueueStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::nouveau::Turing::ID3D12CommandQueueStub::Release(native);
}

} // namespace odx::dri::d3d12::nouveau::Ampere
