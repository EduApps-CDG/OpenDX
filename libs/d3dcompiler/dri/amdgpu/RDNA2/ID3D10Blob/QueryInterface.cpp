// OpenDX DRI stub generator SHA-256: bb1a14f7db9cedb4ef5f9c42c73f03380d1c4af571dc58b6279f22de670bd128
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3dcompiler::amdgpu::RDNA2 {

/** Uses the shared native implementation of ID3D10Blob::QueryInterface. */
HRESULT WINAPI ID3D10BlobStub::QueryInterface(::ID3D10Blob& receiver, REFIID iid, void ** output) {
    return ::odx::dri::d3dcompiler::native::Access::ID3D10Blob_QueryInterface(receiver, iid, output);
}

} // namespace odx::dri::d3dcompiler::amdgpu::RDNA2
