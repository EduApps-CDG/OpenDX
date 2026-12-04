// OpenDX DRI stub generator SHA-256: 95b5f1f0bc037307ced188d997c4900f5ed0cf997e038aab57bf42ba91b87741
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeLpPlus {

/** Delegates ID3D12DescriptorHeap::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12DescriptorHeapStub::AddRef(::ID3D12DescriptorHeap& receiver) { //@stub
    return ::odx::dri::d3d12::xe::Gen12::ID3D12DescriptorHeapStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::xe::XeLpPlus
