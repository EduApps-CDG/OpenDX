// OpenDX DRI stub generator SHA-256: a850adc6cc75bd3d9b70ff3fadeb0730f448abfaab378a72f0278bfa86cffaa9
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe2 {

/** Delegates ID3D12DescriptorHeap::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12DescriptorHeapStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::XeLpg::ID3D12DescriptorHeapStub::Release(native);
}

} // namespace odx::dri::d3d12::xe::Xe2
