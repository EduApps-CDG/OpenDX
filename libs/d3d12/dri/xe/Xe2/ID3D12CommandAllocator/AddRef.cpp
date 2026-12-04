// OpenDX DRI stub generator SHA-256: 91418f5b2e1b04486bb7e724d368a0a62569ae87f7859c2387fd8327209f484c
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe2 {

/** Delegates ID3D12CommandAllocator::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandAllocatorStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::XeLpg::ID3D12CommandAllocatorStub::AddRef(native);
}

} // namespace odx::dri::d3d12::xe::Xe2
