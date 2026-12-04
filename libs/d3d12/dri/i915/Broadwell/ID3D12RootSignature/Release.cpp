// OpenDX DRI stub generator SHA-256: 15f2d06b5fc020182d26f958060f36b1537e93da73e1886666fb82919871090c
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Broadwell {

/** Delegates ID3D12RootSignature::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12RootSignatureStub::Release(::ID3D12RootSignature& receiver) { //@stub
    return ::odx::dri::d3d12::i915::Haswell::ID3D12RootSignatureStub::Release(receiver);
}

} // namespace odx::dri::d3d12::i915::Broadwell
