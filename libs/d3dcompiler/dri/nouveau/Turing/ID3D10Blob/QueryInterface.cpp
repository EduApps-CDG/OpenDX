// OpenDX DRI stub generator SHA-256: d8c207d0df0c1bb71eeaeb92cfe6f1b505d6df0ef021ca81d91850898021577c
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3dcompiler::nouveau::Turing {

/** Uses the shared native implementation of ID3D10Blob::QueryInterface. */
HRESULT WINAPI ID3D10BlobStub::QueryInterface(::ID3D10Blob& receiver, REFIID iid, void ** output) {
    return ::odx::dri::d3dcompiler::native::Access::ID3D10Blob_QueryInterface(receiver, iid, output);
}

} // namespace odx::dri::d3dcompiler::nouveau::Turing
