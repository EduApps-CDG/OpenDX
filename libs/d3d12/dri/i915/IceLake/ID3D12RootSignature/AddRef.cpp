// OpenDX DRI stub generator SHA-256: 31d8be1b93e33a1f3098777a3bc69024f83c144321eb1b763dc88be848216759
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::IceLake {

/** Delegates ID3D12RootSignature::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12RootSignatureStub::AddRef(::ID3D12RootSignature& receiver) { //@stub
    return ::odx::dri::d3d12::i915::CannonLake::ID3D12RootSignatureStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::i915::IceLake
