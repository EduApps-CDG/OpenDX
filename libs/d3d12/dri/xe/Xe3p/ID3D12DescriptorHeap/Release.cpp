// OpenDX DRI stub generator SHA-256: 111674043883ec9960f2fc58c3a9f4d7daf145c02c47159037af959bd0cf3b37
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe3p {

/** Delegates ID3D12DescriptorHeap::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12DescriptorHeapStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::Xe3::ID3D12DescriptorHeapStub::Release(native);
}

} // namespace odx::dri::d3d12::xe::Xe3p
