// OpenDX DRI stub generator SHA-256: 3fc5d3bbbaa31b0d41d3dc4fe43d99400d7f7fa9e09f9066552e33a1a61a18f6
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Haswell {

/** Delegates ID3D12RootSignature::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12RootSignatureStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::IvyBridge::ID3D12RootSignatureStub::AddRef(native);
}

} // namespace odx::dri::d3d12::i915::Haswell
