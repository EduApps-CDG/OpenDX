// OpenDX DRI stub generator SHA-256: f3c4d0e52bf7bb354cc96aa02949971df68cdb262a93b48158261f6f6864629f
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe3 {

/** Delegates ID3D12DescriptorHeap::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12DescriptorHeapStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::Xe2::ID3D12DescriptorHeapStub::Release(native);
}

} // namespace odx::dri::d3d12::xe::Xe3
