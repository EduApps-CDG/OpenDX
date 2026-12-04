// OpenDX DRI stub generator SHA-256: 48bc3ef39336b54b5c90a6bef63ca115e145552ad82f48258815fc4c4afb7fd6
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe3 {

/** Delegates ID3D12CommandAllocator::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandAllocatorStub::Release(::ID3D12CommandAllocator& receiver) { //@stub
    return ::odx::dri::d3d12::xe::Xe2::ID3D12CommandAllocatorStub::Release(receiver);
}

} // namespace odx::dri::d3d12::xe::Xe3
