// OpenDX DRI stub generator SHA-256: 0fdbe37be545f7e38b1d327d55fd2004486722e7076351d5beaf5a894cef1ab1
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::AdaLovelace {

/** Delegates ID3D12CommandAllocator::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandAllocatorStub::AddRef(::ID3D12CommandAllocator& receiver) { //@stub
    return ::odx::dri::d3d12::nouveau::Ampere::ID3D12CommandAllocatorStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::nouveau::AdaLovelace
