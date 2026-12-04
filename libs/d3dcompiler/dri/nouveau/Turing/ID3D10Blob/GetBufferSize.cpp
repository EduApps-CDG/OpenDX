// OpenDX DRI stub generator SHA-256: ad64fecd46306c19043094e6d884adf58c4c9f7a0d5edb99fe4ca1d152a52470
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3dcompiler::nouveau::Turing {

/** Uses the shared native implementation of ID3D10Blob::GetBufferSize. */
unsigned long WINAPI ID3D10BlobStub::GetBufferSize(::ID3D10Blob& receiver) {
    return ::odx::dri::d3dcompiler::native::Access::ID3D10Blob_GetBufferSize(receiver);
}

} // namespace odx::dri::d3dcompiler::nouveau::Turing
