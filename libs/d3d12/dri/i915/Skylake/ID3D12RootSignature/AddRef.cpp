// OpenDX DRI stub generator SHA-256: 91e4177c503128c6c7a20a47209abae3e79cb491341b5864812948b61d95e645
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Skylake {

/** Delegates ID3D12RootSignature::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12RootSignatureStub::AddRef(::ID3D12RootSignature& receiver) { //@stub
    return ::odx::dri::d3d12::i915::Broadwell::ID3D12RootSignatureStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::i915::Skylake
