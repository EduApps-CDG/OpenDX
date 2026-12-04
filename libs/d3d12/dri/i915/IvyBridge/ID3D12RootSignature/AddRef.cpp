// OpenDX DRI stub generator SHA-256: 5c09a630b0fc07594939795d0be9802cc19041a6257968b649e614a02becc120
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::IvyBridge {

/** Delegates ID3D12RootSignature::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12RootSignatureStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::SandyBridge::ID3D12RootSignatureStub::AddRef(native);
}

} // namespace odx::dri::d3d12::i915::IvyBridge
