// OpenDX DRI stub generator SHA-256: 6ef8be4a5269f697e2490dc7a0d5744f90feb017ba7c26bb6d3055588f3504b1
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeHpc {

/** Delegates ID3D12DescriptorHeap::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12DescriptorHeapStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::XeHpg::ID3D12DescriptorHeapStub::Release(native);
}

} // namespace odx::dri::d3d12::xe::XeHpc
