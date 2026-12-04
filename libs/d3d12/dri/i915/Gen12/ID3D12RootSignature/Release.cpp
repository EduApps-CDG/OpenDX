// OpenDX DRI stub generator SHA-256: 00017aa9c7cd566c53ee5a8f269dabf6de2673102762b730b2369a5f81fb7815
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Gen12 {

/** Delegates ID3D12RootSignature::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12RootSignatureStub::Release(::ID3D12RootSignature& receiver) { //@stub
    return ::odx::dri::d3d12::i915::IceLake::ID3D12RootSignatureStub::Release(receiver);
}

} // namespace odx::dri::d3d12::i915::Gen12
