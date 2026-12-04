// OpenDX DRI stub generator SHA-256: 72b5f95321550bb9309079e42198e66b25810711a3e1f5698ff098caa842e079
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe3p {

/** Delegates ID3D12CommandQueue::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandQueueStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::Xe3::ID3D12CommandQueueStub::Release(native);
}

} // namespace odx::dri::d3d12::xe::Xe3p
