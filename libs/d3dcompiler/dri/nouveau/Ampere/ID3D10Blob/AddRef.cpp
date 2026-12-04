// OpenDX DRI stub generator SHA-256: 9f602369a12f7cdd503df4e8b7c4f8f5ec23d2dfca1b5dcd19d1aca1c476a93f
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::nouveau::Ampere {

/** Delegates ID3D10Blob::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D10BlobStub::AddRef(::ID3D10Blob& receiver) { //@stub
    return ::odx::dri::d3dcompiler::nouveau::Turing::ID3D10BlobStub::AddRef(receiver);
}

} // namespace odx::dri::d3dcompiler::nouveau::Ampere
