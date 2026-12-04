// OpenDX DRI stub generator SHA-256: 2d07570edeaf4416a2cdf744a923c4447f4501483801aa0c23bbca846eb20b3c
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::CannonLake {

/** Delegates ID3D12RootSignature::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12RootSignatureStub::Release(::ID3D12RootSignature& receiver) { //@stub
    return ::odx::dri::d3d12::i915::Skylake::ID3D12RootSignatureStub::Release(receiver);
}

} // namespace odx::dri::d3d12::i915::CannonLake
