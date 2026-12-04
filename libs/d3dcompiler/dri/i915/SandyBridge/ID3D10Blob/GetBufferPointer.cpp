// OpenDX DRI stub generator SHA-256: 46aebf0cc4bddf8d27173d8899c9cb4bfa8535936ca7ca70393cca31c65578d3
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3dcompiler::i915::SandyBridge {

/** Uses the shared native implementation of ID3D10Blob::GetBufferPointer. */
void * WINAPI ID3D10BlobStub::GetBufferPointer(::ID3D10Blob& receiver) {
    return ::odx::dri::d3dcompiler::native::Access::ID3D10Blob_GetBufferPointer(receiver);
}

} // namespace odx::dri::d3dcompiler::i915::SandyBridge
