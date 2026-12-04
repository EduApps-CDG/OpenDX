// OpenDX DRI stub generator SHA-256: 11d09e9ffb897c2f32183b8da1e1b720992446705de9f3e518da28faf6871fc3
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Skylake {

/** Delegates ID3D12DescriptorHeap::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12DescriptorHeapStub::AddRef(::ID3D12DescriptorHeap& receiver) { //@stub
    return ::odx::dri::d3d12::i915::Broadwell::ID3D12DescriptorHeapStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::i915::Skylake
