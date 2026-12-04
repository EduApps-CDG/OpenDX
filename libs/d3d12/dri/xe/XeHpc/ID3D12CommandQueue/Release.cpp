// OpenDX DRI stub generator SHA-256: c6e9faf874a843ac6e16434f142d02f43515b4a6aca06904884a153aa00b88b9
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeHpc {

/** Delegates ID3D12CommandQueue::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandQueueStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::XeHpg::ID3D12CommandQueueStub::Release(native);
}

} // namespace odx::dri::d3d12::xe::XeHpc
