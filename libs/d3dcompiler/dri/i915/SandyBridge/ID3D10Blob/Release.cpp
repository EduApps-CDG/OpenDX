// OpenDX DRI stub generator SHA-256: 976bbd1dda9db819c4cb619ee02bcfa81db660e881b6d41ed1a7c3b8ba7a48e4
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3dcompiler::i915::SandyBridge {

/** Uses the shared native implementation of ID3D10Blob::Release. */
unsigned long WINAPI ID3D10BlobStub::Release(::ID3D10Blob& receiver) {
    return ::odx::dri::d3dcompiler::native::Access::ID3D10Blob_Release(receiver);
}

} // namespace odx::dri::d3dcompiler::i915::SandyBridge
