// OpenDX DRI stub generator SHA-256: e8123857c17f0f06ef4784eba552ba89740436936e04273c8cbfbfce30c9d073
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe3 {

/** Delegates ID3D12CommandQueue::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandQueueStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::Xe2::ID3D12CommandQueueStub::Release(native);
}

} // namespace odx::dri::d3d12::xe::Xe3
