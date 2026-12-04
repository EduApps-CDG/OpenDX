// OpenDX DRI stub generator SHA-256: b963b3618599e2d36e56d1e04b23b16a117d17686495b7445860c02c55c6fee3
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe3 {

/** Delegates ID3D12CommandQueue::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandQueueStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::Xe2::ID3D12CommandQueueStub::AddRef(native);
}

} // namespace odx::dri::d3d12::xe::Xe3
