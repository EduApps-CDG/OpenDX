// OpenDX DRI stub generator SHA-256: b8235c34e5cd6544b3cf030e793a3970baf068e52dd1ea19fab1e2dda0ca6eb3
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::IvyBridge {

/** Delegates ID3D12CommandQueue::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandQueueStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::SandyBridge::ID3D12CommandQueueStub::AddRef(native);
}

} // namespace odx::dri::d3d12::i915::IvyBridge
