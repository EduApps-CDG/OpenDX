// OpenDX DRI stub generator SHA-256: 278ecf6c8f8845f91a9cb8a68cb0f6bbb4cfc129ab3c3287fb60e85046909587
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::IceLake {

/** Delegates ID3D12DescriptorHeap::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12DescriptorHeapStub::AddRef(::ID3D12DescriptorHeap& receiver) { //@stub
    return ::odx::dri::d3d12::i915::CannonLake::ID3D12DescriptorHeapStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::i915::IceLake
