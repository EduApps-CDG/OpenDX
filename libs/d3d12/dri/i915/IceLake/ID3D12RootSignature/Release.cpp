// OpenDX DRI stub generator SHA-256: 68b81f9e494399eedc3673daff97158e60c9355bbc5c203cde8c285a62545eca
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::IceLake {

/** Delegates ID3D12RootSignature::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12RootSignatureStub::Release(::ID3D12RootSignature& receiver) { //@stub
    return ::odx::dri::d3d12::i915::CannonLake::ID3D12RootSignatureStub::Release(receiver);
}

} // namespace odx::dri::d3d12::i915::IceLake
