// OpenDX DRI stub generator SHA-256: 308ed4b37727f515869622e836941c23c688c28713292fd23894bc4fe70034a9
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::IvyBridge {

/** Delegates ID3D12RootSignature::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12RootSignatureStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::SandyBridge::ID3D12RootSignatureStub::Release(native);
}

} // namespace odx::dri::d3d12::i915::IvyBridge
