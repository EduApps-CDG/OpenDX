// OpenDX DRI stub generator SHA-256: b993521fd25d7541bad09a494e8ab0a65083079a7677278cafa5defacd99879c
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3dcompiler::xe::Gen12 {

/** Uses the shared native implementation of ID3D10Blob::GetBufferPointer. */
void * WINAPI ID3D10BlobStub::GetBufferPointer(::ID3D10Blob& receiver) {
    return ::odx::dri::d3dcompiler::native::Access::ID3D10Blob_GetBufferPointer(receiver);
}

} // namespace odx::dri::d3dcompiler::xe::Gen12
