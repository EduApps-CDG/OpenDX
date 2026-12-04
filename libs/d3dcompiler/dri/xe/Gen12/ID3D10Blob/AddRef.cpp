// OpenDX DRI stub generator SHA-256: 9cffd4ada7e0d442b71e85c386943634340d62fed2055d144771ff2cde07864c
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3dcompiler::xe::Gen12 {

/** Uses the shared native implementation of ID3D10Blob::AddRef. */
unsigned long WINAPI ID3D10BlobStub::AddRef(::ID3D10Blob& receiver) {
    return ::odx::dri::d3dcompiler::native::Access::ID3D10Blob_AddRef(receiver);
}

} // namespace odx::dri::d3dcompiler::xe::Gen12
