// OpenDX DRI stub generator SHA-256: b00eabb7cd1da6dacf663bde453d8e2864c1730204bae025e1d170800cc20eb3
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeHpg {

/** Delegates ID3D12CommandQueue::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandQueueStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::XeLpPlus::ID3D12CommandQueueStub::Release(native);
}

} // namespace odx::dri::d3d12::xe::XeHpg
