// OpenDX DRI stub generator SHA-256: a2642c3fd86ab295cb9bfbca10ebb9eccdaf77e84ac73dab13c9a340069f2946
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::i915::Gen12 {

/** Delegates ID3D10Blob::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D10BlobStub::AddRef(::ID3D10Blob& receiver) { //@stub
    return ::odx::dri::d3dcompiler::i915::IceLake::ID3D10BlobStub::AddRef(receiver);
}

} // namespace odx::dri::d3dcompiler::i915::Gen12
