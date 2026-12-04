// OpenDX DRI stub generator SHA-256: b12e7f8f49d6087a60bf3db5e4be01bb8b7c0a3813910f73e305743a720be0b2
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3dcompiler::xe::Gen12 {

/** Uses the shared native implementation of ID3D10Blob::Release. */
unsigned long WINAPI ID3D10BlobStub::Release(::ID3D10Blob& receiver) {
    return ::odx::dri::d3dcompiler::native::Access::ID3D10Blob_Release(receiver);
}

} // namespace odx::dri::d3dcompiler::xe::Gen12
