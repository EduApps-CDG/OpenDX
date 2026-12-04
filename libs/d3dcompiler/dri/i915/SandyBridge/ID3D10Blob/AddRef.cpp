// OpenDX DRI stub generator SHA-256: c73a82d6ca97a14a6eea5cdb60bb321298a0d932fa10fe4ab87ddbc3eab345a5
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3dcompiler::i915::SandyBridge {

/** Uses the shared native implementation of ID3D10Blob::AddRef. */
unsigned long WINAPI ID3D10BlobStub::AddRef(::ID3D10Blob& receiver) {
    return ::odx::dri::d3dcompiler::native::Access::ID3D10Blob_AddRef(receiver);
}

} // namespace odx::dri::d3dcompiler::i915::SandyBridge
