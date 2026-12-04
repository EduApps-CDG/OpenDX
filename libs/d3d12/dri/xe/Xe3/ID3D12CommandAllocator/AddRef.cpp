// OpenDX DRI stub generator SHA-256: 7cc04b4a6dfaca773ef85e2ab2b3e3e1652d11f8d4744d1471b7f1e0eebe4554
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe3 {

/** Delegates ID3D12CommandAllocator::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandAllocatorStub::AddRef(::ID3D12CommandAllocator& receiver) { //@stub
    return ::odx::dri::d3d12::xe::Xe2::ID3D12CommandAllocatorStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::xe::Xe3
