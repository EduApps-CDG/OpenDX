// OpenDX DRI stub generator SHA-256: 2e940c55339a719afba5a206122c93dbd131760e64692f210b013c42c99b3ee0
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeLpg {

/** Delegates ID3D12CommandQueue::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandQueueStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::XeHpc::ID3D12CommandQueueStub::Release(native);
}

} // namespace odx::dri::d3d12::xe::XeLpg
