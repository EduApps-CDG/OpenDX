// OpenDX DRI stub generator SHA-256: 175b1d0f0228a937693f35ca3ab7efe3fef163b31f89e83eabaecbf05586ffe2
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3dcompiler::xe::Gen12 {

/** Uses the shared native implementation of ID3D10Blob::QueryInterface. */
HRESULT WINAPI ID3D10BlobStub::QueryInterface(::ID3D10Blob& receiver, REFIID iid, void ** output) {
    return ::odx::dri::d3dcompiler::native::Access::ID3D10Blob_QueryInterface(receiver, iid, output);
}

} // namespace odx::dri::d3dcompiler::xe::Gen12
