// OpenDX DRI stub generator SHA-256: d8555f868d0c756e36ee76e28cf52f554f5f903829a391b3ca8327c121ca7f35
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeLpPlus {

/** Delegates ID3D12CommandQueue::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandQueueStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::Gen12::ID3D12CommandQueueStub::Release(native);
}

} // namespace odx::dri::d3d12::xe::XeLpPlus
