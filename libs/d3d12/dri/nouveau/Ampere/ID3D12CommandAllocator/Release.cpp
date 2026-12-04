// OpenDX DRI stub generator SHA-256: fb39f2b414d03da798718680fcac455ccede557c71ad71d315b48723bb418fac
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Ampere {

/** Delegates ID3D12CommandAllocator::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandAllocatorStub::Release(::ID3D12CommandAllocator& receiver) { //@stub
    return ::odx::dri::d3d12::nouveau::Turing::ID3D12CommandAllocatorStub::Release(receiver);
}

} // namespace odx::dri::d3d12::nouveau::Ampere
