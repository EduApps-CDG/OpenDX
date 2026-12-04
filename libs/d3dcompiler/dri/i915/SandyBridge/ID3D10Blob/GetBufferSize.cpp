// OpenDX DRI stub generator SHA-256: 23f2a6e728622c9c7fc1f89ad7c9004ad240bc6bb254d01250813e5bd541fa94
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3dcompiler::i915::SandyBridge {

/** Uses the shared native implementation of ID3D10Blob::GetBufferSize. */
unsigned long WINAPI ID3D10BlobStub::GetBufferSize(::ID3D10Blob& receiver) {
    return ::odx::dri::d3dcompiler::native::Access::ID3D10Blob_GetBufferSize(receiver);
}

} // namespace odx::dri::d3dcompiler::i915::SandyBridge
