// OpenDX DRI stub generator SHA-256: c257774eb25f23e311b950e1986f8cab52f75b590af8891a9d2b995bbb17e2f6
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeHpc {

/** Delegates ID3D12CommandQueue::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandQueueStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::XeHpg::ID3D12CommandQueueStub::AddRef(native);
}

} // namespace odx::dri::d3d12::xe::XeHpc
