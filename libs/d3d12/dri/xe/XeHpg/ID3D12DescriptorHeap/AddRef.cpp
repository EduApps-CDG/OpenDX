// OpenDX DRI stub generator SHA-256: 6af87032cc1132ad37cc82b060032edb8073c641b40776e313378879d5221467
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeHpg {

/** Delegates ID3D12DescriptorHeap::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12DescriptorHeapStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::XeLpPlus::ID3D12DescriptorHeapStub::AddRef(native);
}

} // namespace odx::dri::d3d12::xe::XeHpg
