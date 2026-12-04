// OpenDX DRI stub generator SHA-256: da5dc5af733215b001d2f1556b26cea2af38d457dc4d3a5b607dd5dcc2c3b0f1
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3dcompiler::i915::SandyBridge {

/** Uses the shared native implementation of ID3D10Blob::QueryInterface. */
HRESULT WINAPI ID3D10BlobStub::QueryInterface(::ID3D10Blob& receiver, REFIID iid, void ** output) {
    return ::odx::dri::d3dcompiler::native::Access::ID3D10Blob_QueryInterface(receiver, iid, output);
}

} // namespace odx::dri::d3dcompiler::i915::SandyBridge
