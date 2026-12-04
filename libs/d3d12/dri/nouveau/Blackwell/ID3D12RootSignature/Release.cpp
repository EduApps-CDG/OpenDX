// OpenDX DRI stub generator SHA-256: 30b206d75ffceef65818eebd240796ad61087f8dba7758a54464c517d1cb84ca
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Blackwell {

/** Delegates ID3D12RootSignature::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12RootSignatureStub::Release(::ID3D12RootSignature& receiver) { //@stub
    return ::odx::dri::d3d12::nouveau::AdaLovelace::ID3D12RootSignatureStub::Release(receiver);
}

} // namespace odx::dri::d3d12::nouveau::Blackwell
