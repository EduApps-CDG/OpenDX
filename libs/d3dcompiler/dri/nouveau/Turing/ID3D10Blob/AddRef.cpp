// OpenDX DRI stub generator SHA-256: ed4d74e79acbce04ae11b6d56dfee0d02966812033ac87199490f32f3c2dab52
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3dcompiler::nouveau::Turing {

/** Uses the shared native implementation of ID3D10Blob::AddRef. */
unsigned long WINAPI ID3D10BlobStub::AddRef(::ID3D10Blob& receiver) {
    return ::odx::dri::d3dcompiler::native::Access::ID3D10Blob_AddRef(receiver);
}

} // namespace odx::dri::d3dcompiler::nouveau::Turing
