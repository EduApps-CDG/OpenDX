// OpenDX DRI stub generator SHA-256: acc6a2b195f4d58809c371e5b4389f0b99d8240fcdb0a5633ca0a5d5c503b455
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Haswell {

/** Delegates ID3D12RootSignature::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12RootSignatureStub::AddRef(::ID3D12RootSignature& receiver) { //@stub
    return ::odx::dri::d3d12::i915::IvyBridge::ID3D12RootSignatureStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::i915::Haswell
