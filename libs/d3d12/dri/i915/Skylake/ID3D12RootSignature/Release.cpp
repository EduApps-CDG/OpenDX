// OpenDX DRI stub generator SHA-256: 9f0d6abe1066b4851e1f7c27298901a0258a0645567fc49011230de2097d3c52
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Skylake {

/** Delegates ID3D12RootSignature::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12RootSignatureStub::Release(::ID3D12RootSignature& receiver) { //@stub
    return ::odx::dri::d3d12::i915::Broadwell::ID3D12RootSignatureStub::Release(receiver);
}

} // namespace odx::dri::d3d12::i915::Skylake
