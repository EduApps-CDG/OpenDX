// OpenDX DRI stub generator SHA-256: 58523d11c9cd6622bcd9e77f7f7026f74249a6da9d15e18f188154f39eaf5811
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::CannonLake {

/** Delegates ID3D12DescriptorHeap::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D12DescriptorHeapStub::QueryInterface(::ID3D12DescriptorHeap& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d12::i915::Skylake::ID3D12DescriptorHeapStub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::i915::CannonLake
