// OpenDX DRI stub generator SHA-256: 385c61ee40430b5f68d02eb99a010ac2b9fc0aa3257f9a076e56c924deacc64f
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::i915::SandyBridge {

/** Uses the shared native implementation of ID3D12RootSignature::Release. */
unsigned long WINAPI ID3D12RootSignatureStub::Release(::ID3D12RootSignature& receiver) {
    return ::odx::dri::d3d12::native::Access::ID3D12RootSignature_Release(receiver);
}

} // namespace odx::dri::d3d12::i915::SandyBridge
