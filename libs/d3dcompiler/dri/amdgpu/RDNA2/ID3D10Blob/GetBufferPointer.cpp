// OpenDX DRI stub generator SHA-256: deb90506c6f99ef8110a70922a05a8f59af4d8ae0336085c5f18a9f34bad459d
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3dcompiler::amdgpu::RDNA2 {

/** Uses the shared native implementation of ID3D10Blob::GetBufferPointer. */
void * WINAPI ID3D10BlobStub::GetBufferPointer(::ID3D10Blob& receiver) {
    return ::odx::dri::d3dcompiler::native::Access::ID3D10Blob_GetBufferPointer(receiver);
}

} // namespace odx::dri::d3dcompiler::amdgpu::RDNA2
