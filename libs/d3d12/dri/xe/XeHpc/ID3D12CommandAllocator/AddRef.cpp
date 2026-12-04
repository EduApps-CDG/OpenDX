// OpenDX DRI stub generator SHA-256: 3151dd72ba00376a54ea0837b76c6024a927fb806a3366d753de478e35a9e752
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeHpc {

/** Delegates ID3D12CommandAllocator::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandAllocatorStub::AddRef(::ID3D12CommandAllocator& receiver) { //@stub
    return ::odx::dri::d3d12::xe::XeHpg::ID3D12CommandAllocatorStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::xe::XeHpc
