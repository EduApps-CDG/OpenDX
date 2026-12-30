// OpenDX DRI stub generator SHA-256: 6018b3398d0f35b099fc8957e6b90b489dea6523cd758b8aec78368ce497e120
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3dcompiler::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D10Blob::GetBufferPointer. */
void * WINAPI ID3D10BlobStub::GetBufferPointer(::ID3D10Blob& receiver) {
    return ::odx::dri::d3dcompiler::native::Access::ID3D10Blob_GetBufferPointer(receiver);
}

} // namespace odx::dri::d3dcompiler::amdgpu::VEGA6
