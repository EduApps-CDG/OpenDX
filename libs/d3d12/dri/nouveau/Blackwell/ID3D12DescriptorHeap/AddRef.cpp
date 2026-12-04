// OpenDX DRI stub generator SHA-256: 8062b047a83b744a843cc69a3e29a02e7f4cac241d3ac4aeb4eb334fe819adfc
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Blackwell {

/** Delegates ID3D12DescriptorHeap::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12DescriptorHeapStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::nouveau::AdaLovelace::ID3D12DescriptorHeapStub::AddRef(native);
}

} // namespace odx::dri::d3d12::nouveau::Blackwell
