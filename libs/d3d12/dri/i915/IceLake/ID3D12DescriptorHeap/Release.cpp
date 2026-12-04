// OpenDX DRI stub generator SHA-256: 77394d405e6a55c902f271a23dbd461c994a2c40f1257cd721dcefc08e4e7d83
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::IceLake {

/** Delegates ID3D12DescriptorHeap::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12DescriptorHeapStub::Release(::ID3D12DescriptorHeap& receiver) { //@stub
    return ::odx::dri::d3d12::i915::CannonLake::ID3D12DescriptorHeapStub::Release(receiver);
}

} // namespace odx::dri::d3d12::i915::IceLake
