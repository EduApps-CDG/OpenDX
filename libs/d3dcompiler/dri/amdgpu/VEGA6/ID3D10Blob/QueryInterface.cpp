// OpenDX DRI stub generator SHA-256: f6763ef5dec6649094c1df9764467d49153ddb12cb48e6acc024717eb98684e3
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3dcompiler::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D10Blob::QueryInterface. */
HRESULT WINAPI ID3D10BlobStub::QueryInterface(::ID3D10Blob& receiver, REFIID iid, void ** output) {
    return ::odx::dri::d3dcompiler::native::Access::ID3D10Blob_QueryInterface(receiver, iid, output);
}

} // namespace odx::dri::d3dcompiler::amdgpu::VEGA6
