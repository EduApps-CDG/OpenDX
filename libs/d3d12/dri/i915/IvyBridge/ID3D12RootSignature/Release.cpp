// OpenDX DRI stub generator SHA-256: f5537e8819122dbf16c3da35fc65a13fb060daab31b3b9aa716d4ec9ca5986d0
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::IvyBridge {

/** Delegates ID3D12RootSignature::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12RootSignatureStub::Release(::ID3D12RootSignature& receiver) { //@stub
    return ::odx::dri::d3d12::i915::SandyBridge::ID3D12RootSignatureStub::Release(receiver);
}

} // namespace odx::dri::d3d12::i915::IvyBridge
