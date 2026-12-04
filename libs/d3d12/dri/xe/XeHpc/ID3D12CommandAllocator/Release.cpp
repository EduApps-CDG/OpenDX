// OpenDX DRI stub generator SHA-256: a324e0d25ead24ee502256899c9780d3038f713c4e199c1c6b02f8c00ff91796
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeHpc {

/** Delegates ID3D12CommandAllocator::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandAllocatorStub::Release(::ID3D12CommandAllocator& receiver) { //@stub
    return ::odx::dri::d3d12::xe::XeHpg::ID3D12CommandAllocatorStub::Release(receiver);
}

} // namespace odx::dri::d3d12::xe::XeHpc
