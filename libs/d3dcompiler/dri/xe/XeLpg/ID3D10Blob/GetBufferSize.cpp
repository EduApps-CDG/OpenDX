// OpenDX DRI stub generator SHA-256: 8ffcc51914b63d60a535c2b7bd00c2fa29f861870b4b39b2e6769ad034b6ae93
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::xe::XeLpg {

/** Delegates ID3D10Blob::GetBufferSize to the previous GPU generation. */
unsigned long WINAPI ID3D10BlobStub::GetBufferSize(::ID3D10Blob& receiver) { //@stub
    return ::odx::dri::d3dcompiler::xe::XeHpc::ID3D10BlobStub::GetBufferSize(receiver);
}

} // namespace odx::dri::d3dcompiler::xe::XeLpg
