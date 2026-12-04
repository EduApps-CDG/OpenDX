// OpenDX DRI stub generator SHA-256: 3b1e24f72eabc741a0fc5a12a426b46fc6cec4c32d3da05666a58d00ed420402
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Ampere {

/** Delegates ID3D12DescriptorHeap::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12DescriptorHeapStub::AddRef(::ID3D12DescriptorHeap& receiver) { //@stub
    return ::odx::dri::d3d12::nouveau::Turing::ID3D12DescriptorHeapStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::nouveau::Ampere
