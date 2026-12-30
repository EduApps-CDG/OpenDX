// OpenDX DRI stub generator SHA-256: 0caf20c570ff1fb5544a1ae82a18f118ce40de55e2515bb723bfd9b3a9ed34a8
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3dcompiler::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D10Blob::Release. */
unsigned long WINAPI ID3D10BlobStub::Release(::ID3D10Blob& receiver) {
    return ::odx::dri::d3dcompiler::native::Access::ID3D10Blob_Release(receiver);
}

} // namespace odx::dri::d3dcompiler::amdgpu::VEGA6
