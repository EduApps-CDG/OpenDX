// OpenDX DRI stub generator SHA-256: 13f0a78fdf92c01f08498f23ebe2ff57ba9f5f61a260976b0b490cc5e3b090cb
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Broadwell {

/** Delegates ID3D12RootSignature::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12RootSignatureStub::AddRef(::ID3D12RootSignature& receiver) { //@stub
    return ::odx::dri::d3d12::i915::Haswell::ID3D12RootSignatureStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::i915::Broadwell
