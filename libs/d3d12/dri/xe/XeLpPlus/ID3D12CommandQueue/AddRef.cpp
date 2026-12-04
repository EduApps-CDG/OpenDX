// OpenDX DRI stub generator SHA-256: e28b5d172148c53394aab1e62bbf8a86ef4338f46a2d3312c13935422c2be61f
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeLpPlus {

/** Delegates ID3D12CommandQueue::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandQueueStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::Gen12::ID3D12CommandQueueStub::AddRef(native);
}

} // namespace odx::dri::d3d12::xe::XeLpPlus
