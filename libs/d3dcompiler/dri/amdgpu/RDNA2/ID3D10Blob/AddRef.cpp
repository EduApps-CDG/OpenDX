// OpenDX DRI stub generator SHA-256: b70215652c3bd59fdfb0c097e740386ce0bdcccf21ca24b9f7b558b77b4f4327
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3dcompiler::amdgpu::RDNA2 {

/** Uses the shared native implementation of ID3D10Blob::AddRef. */
unsigned long WINAPI ID3D10BlobStub::AddRef(::ID3D10Blob& receiver) {
    return ::odx::dri::d3dcompiler::native::Access::ID3D10Blob_AddRef(receiver);
}

} // namespace odx::dri::d3dcompiler::amdgpu::RDNA2
