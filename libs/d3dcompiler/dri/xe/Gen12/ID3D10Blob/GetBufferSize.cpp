// OpenDX DRI stub generator SHA-256: f45a1b522582e6c034befb71e52e1bce2c94f71183d0fd30645f86432c0c4dba
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3dcompiler::xe::Gen12 {

/** Uses the shared native implementation of ID3D10Blob::GetBufferSize. */
unsigned long WINAPI ID3D10BlobStub::GetBufferSize(::ID3D10Blob& receiver) {
    return ::odx::dri::d3dcompiler::native::Access::ID3D10Blob_GetBufferSize(receiver);
}

} // namespace odx::dri::d3dcompiler::xe::Gen12
