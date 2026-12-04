// OpenDX DRI stub generator SHA-256: 09ec829432411f679ce325e949bd602e4f7905159966b0035dbd6f810f7585c5
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe2 {

/** Delegates ID3D12DescriptorHeap::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12DescriptorHeapStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::XeLpg::ID3D12DescriptorHeapStub::AddRef(native);
}

} // namespace odx::dri::d3d12::xe::Xe2
