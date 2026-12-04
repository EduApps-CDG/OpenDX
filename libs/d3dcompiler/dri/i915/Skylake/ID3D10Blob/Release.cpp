// OpenDX DRI stub generator SHA-256: 445a0f18f963beba5d9877c5c4bf321fc7da3ee7c88f2f7a92e934b362970387
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::i915::Skylake {

/** Delegates ID3D10Blob::Release to the previous GPU generation. */
unsigned long WINAPI ID3D10BlobStub::Release(::ID3D10Blob& receiver) { //@stub
    return ::odx::dri::d3dcompiler::i915::Broadwell::ID3D10BlobStub::Release(receiver);
}

} // namespace odx::dri::d3dcompiler::i915::Skylake
