// OpenDX DRI stub generator SHA-256: 6a1ab22ccb2293d7ac2c868006eb0918169db81b3b4033c1bcfe0e11314aff84
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::IceLake {

/** Delegates ID3D12Resource::GetGPUVirtualAddress to the previous GPU generation. */
D3D12_GPU_VIRTUAL_ADDRESS ID3D12ResourceStub::GetGPUVirtualAddress(::ID3D12Resource& receiver) { //@stub
    return ::odx::dri::d3d12::i915::CannonLake::ID3D12ResourceStub::GetGPUVirtualAddress(receiver);
}

} // namespace odx::dri::d3d12::i915::IceLake
