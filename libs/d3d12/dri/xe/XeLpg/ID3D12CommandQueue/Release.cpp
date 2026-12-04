// OpenDX DRI stub generator SHA-256: e2a6d77d721cdaf94f66f04fd0adb4c8fe07d4d33cf82c0270304479c4a2977c
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeLpg {

/** Delegates ID3D12CommandQueue::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandQueueStub::Release(::ID3D12CommandQueue& receiver) { //@stub
    return ::odx::dri::d3d12::xe::XeHpc::ID3D12CommandQueueStub::Release(receiver);
}

} // namespace odx::dri::d3d12::xe::XeLpg
