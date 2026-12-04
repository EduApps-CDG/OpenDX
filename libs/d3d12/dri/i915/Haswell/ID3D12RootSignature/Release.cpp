// OpenDX DRI stub generator SHA-256: f970991087145fca7d5efff03e81975a37d809b6cabcb945ffcd5ffc3c3e1ef9
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Haswell {

/** Delegates ID3D12RootSignature::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12RootSignatureStub::Release(::ID3D12RootSignature& receiver) { //@stub
    return ::odx::dri::d3d12::i915::IvyBridge::ID3D12RootSignatureStub::Release(receiver);
}

} // namespace odx::dri::d3d12::i915::Haswell
