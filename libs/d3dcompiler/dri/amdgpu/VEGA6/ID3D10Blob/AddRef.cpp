// OpenDX DRI stub generator SHA-256: e964d51d8381451d75a22d153717509b9847c1451ce12739560d685f4703d828
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3dcompiler::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D10Blob::AddRef. */
unsigned long WINAPI ID3D10BlobStub::AddRef(::ID3D10Blob& receiver) {
    return ::odx::dri::d3dcompiler::native::Access::ID3D10Blob_AddRef(receiver);
}

} // namespace odx::dri::d3dcompiler::amdgpu::VEGA6
