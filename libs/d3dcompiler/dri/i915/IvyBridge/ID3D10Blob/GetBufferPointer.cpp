// OpenDX DRI stub generator SHA-256: 8d7b8eaf692a4bf1d561c707da8f9360306f7659eae236261fd3e2a36d9d4c7c
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::i915::IvyBridge {

/** Delegates ID3D10Blob::GetBufferPointer to the previous GPU generation. */
void * WINAPI ID3D10BlobStub::GetBufferPointer(::odx::dri::NativeCall<void *> native) { //@stub
    return ::odx::dri::d3dcompiler::i915::SandyBridge::ID3D10BlobStub::GetBufferPointer(native);
}

} // namespace odx::dri::d3dcompiler::i915::IvyBridge
