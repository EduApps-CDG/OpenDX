// OpenDX DRI stub generator SHA-256: 6c5ecbbb715c17e3f10923e358f5ae5044a1b20eb9da159de6d849d18d42c0c1
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeHpg {

/** Delegates ID3D12CommandAllocator::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandAllocatorStub::Release(::ID3D12CommandAllocator& receiver) { //@stub
    return ::odx::dri::d3d12::xe::XeLpPlus::ID3D12CommandAllocatorStub::Release(receiver);
}

} // namespace odx::dri::d3d12::xe::XeHpg
