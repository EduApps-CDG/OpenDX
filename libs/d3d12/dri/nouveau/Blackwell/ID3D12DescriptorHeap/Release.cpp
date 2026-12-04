// OpenDX DRI stub generator SHA-256: f5e954a30ad5f16b6bf9014b01c7e74671793b4166574ea0bb7a9af0b7c24c38
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Blackwell {

/** Delegates ID3D12DescriptorHeap::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12DescriptorHeapStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::nouveau::AdaLovelace::ID3D12DescriptorHeapStub::Release(native);
}

} // namespace odx::dri::d3d12::nouveau::Blackwell
