// OpenDX DRI stub generator SHA-256: 146cc4fbab2f1964f6e3f4994a0b0f415d7cd0aba5d534e59cc01476703f875b
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe2 {

/** Delegates ID3D12CommandQueue::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandQueueStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::XeLpg::ID3D12CommandQueueStub::Release(native);
}

} // namespace odx::dri::d3d12::xe::Xe2
