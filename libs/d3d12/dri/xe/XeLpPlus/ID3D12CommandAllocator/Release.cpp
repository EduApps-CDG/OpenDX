// OpenDX DRI stub generator SHA-256: e768e32e14eaf58e6d27e04b4e423d50318d046c5fc7cb1bc91ab28c9e861c3a
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeLpPlus {

/** Delegates ID3D12CommandAllocator::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandAllocatorStub::Release(::ID3D12CommandAllocator& receiver) { //@stub
    return ::odx::dri::d3d12::xe::Gen12::ID3D12CommandAllocatorStub::Release(receiver);
}

} // namespace odx::dri::d3d12::xe::XeLpPlus
