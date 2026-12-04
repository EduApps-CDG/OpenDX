// OpenDX DRI stub generator SHA-256: 2f54f93793a95eb45541e36b7f66df5650098f505618edede823e7f5ba96e79e
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Ampere {

/** Delegates ID3D12DescriptorHeap::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12DescriptorHeapStub::Release(::ID3D12DescriptorHeap& receiver) { //@stub
    return ::odx::dri::d3d12::nouveau::Turing::ID3D12DescriptorHeapStub::Release(receiver);
}

} // namespace odx::dri::d3d12::nouveau::Ampere
