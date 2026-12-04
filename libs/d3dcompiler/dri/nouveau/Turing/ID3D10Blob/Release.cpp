// OpenDX DRI stub generator SHA-256: 61f3e47f028e9a82d4763d4061acc25b5653b60a0500c24179d6c81d46c6f888
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3dcompiler::nouveau::Turing {

/** Uses the shared native implementation of ID3D10Blob::Release. */
unsigned long WINAPI ID3D10BlobStub::Release(::ID3D10Blob& receiver) {
    return ::odx::dri::d3dcompiler::native::Access::ID3D10Blob_Release(receiver);
}

} // namespace odx::dri::d3dcompiler::nouveau::Turing
