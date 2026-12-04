// OpenDX DRI stub generator SHA-256: 4db7a832c1e50570b4933e02031f58bd0027bc255e57d938efa9b1d6555c1294
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::i915::IceLake {

/** Delegates ID3D10Blob::Release to the previous GPU generation. */
unsigned long WINAPI ID3D10BlobStub::Release(::ID3D10Blob& receiver) { //@stub
    return ::odx::dri::d3dcompiler::i915::CannonLake::ID3D10BlobStub::Release(receiver);
}

} // namespace odx::dri::d3dcompiler::i915::IceLake
