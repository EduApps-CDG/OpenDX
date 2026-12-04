// OpenDX DRI stub generator SHA-256: 794fee551e590d1f9d87cd37fab016627dbcdd5e76f3e0621424501910d70278
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3dcompiler::nouveau::Turing {

/** Uses the shared native implementation of ID3D10Blob::GetBufferPointer. */
void * WINAPI ID3D10BlobStub::GetBufferPointer(::ID3D10Blob& receiver) {
    return ::odx::dri::d3dcompiler::native::Access::ID3D10Blob_GetBufferPointer(receiver);
}

} // namespace odx::dri::d3dcompiler::nouveau::Turing
