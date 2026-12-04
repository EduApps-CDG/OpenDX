// OpenDX DRI stub generator SHA-256: d01af71a9663c684da5138bdb957472d519851dd1027f70b954ecd8279468485
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::i915::CannonLake {

/** Delegates ID3D10Blob::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D10BlobStub::AddRef(::ID3D10Blob& receiver) { //@stub
    return ::odx::dri::d3dcompiler::i915::Skylake::ID3D10BlobStub::AddRef(receiver);
}

} // namespace odx::dri::d3dcompiler::i915::CannonLake
