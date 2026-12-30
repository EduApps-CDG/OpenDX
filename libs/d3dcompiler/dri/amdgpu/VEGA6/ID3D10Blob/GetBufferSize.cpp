// OpenDX DRI stub generator SHA-256: 89d6c52491843c66319f2e73f78ac9efe19924039b62cc8220f44f0a05133e6e
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3dcompiler::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D10Blob::GetBufferSize. */
unsigned long WINAPI ID3D10BlobStub::GetBufferSize(::ID3D10Blob& receiver) {
    return ::odx::dri::d3dcompiler::native::Access::ID3D10Blob_GetBufferSize(receiver);
}

} // namespace odx::dri::d3dcompiler::amdgpu::VEGA6
