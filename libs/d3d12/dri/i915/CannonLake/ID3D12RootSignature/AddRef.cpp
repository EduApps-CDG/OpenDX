// OpenDX DRI stub generator SHA-256: f765d8f56c27eb8ff1842c5b725472106b7e0faf0786e8479108a175f5ee0013
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::CannonLake {

/** Delegates ID3D12RootSignature::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12RootSignatureStub::AddRef(::ID3D12RootSignature& receiver) { //@stub
    return ::odx::dri::d3d12::i915::Skylake::ID3D12RootSignatureStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::i915::CannonLake
