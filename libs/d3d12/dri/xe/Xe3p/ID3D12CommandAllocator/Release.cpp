// OpenDX DRI stub generator SHA-256: 18c35a5aebfdb9374c44b8d1442d40cbe300432fb3fabc98576a09c0ce42451a
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe3p {

/** Delegates ID3D12CommandAllocator::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandAllocatorStub::Release(::ID3D12CommandAllocator& receiver) { //@stub
    return ::odx::dri::d3d12::xe::Xe3::ID3D12CommandAllocatorStub::Release(receiver);
}

} // namespace odx::dri::d3d12::xe::Xe3p
