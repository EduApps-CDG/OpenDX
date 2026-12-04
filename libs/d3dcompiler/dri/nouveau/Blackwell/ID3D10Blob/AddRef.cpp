// OpenDX DRI stub generator SHA-256: fb6173407532f9c14af46f7f8f8ec5aa292c251aab29a45ee80996381c7bd181
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::nouveau::Blackwell {

/** Delegates ID3D10Blob::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D10BlobStub::AddRef(::ID3D10Blob& receiver) { //@stub
    return ::odx::dri::d3dcompiler::nouveau::AdaLovelace::ID3D10BlobStub::AddRef(receiver);
}

} // namespace odx::dri::d3dcompiler::nouveau::Blackwell
