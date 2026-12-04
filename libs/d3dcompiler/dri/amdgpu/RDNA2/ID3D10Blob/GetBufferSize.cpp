// OpenDX DRI stub generator SHA-256: 0b4501b212ffaed1cbe33d51be3b8d4f9ce7a9f18b8038a13c7e51aed329bd25
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3dcompiler::amdgpu::RDNA2 {

/** Uses the shared native implementation of ID3D10Blob::GetBufferSize. */
unsigned long WINAPI ID3D10BlobStub::GetBufferSize(::ID3D10Blob& receiver) {
    return ::odx::dri::d3dcompiler::native::Access::ID3D10Blob_GetBufferSize(receiver);
}

} // namespace odx::dri::d3dcompiler::amdgpu::RDNA2
