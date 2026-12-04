// OpenDX DRI stub generator SHA-256: cc2dc456e2a208a2e44823927b9e1b2d4c39ce74006ab8a3882425b24bb981f0
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::i915::Haswell {

/** Delegates ID3D10Blob::Release to the previous GPU generation. */
unsigned long WINAPI ID3D10BlobStub::Release(::ID3D10Blob& receiver) { //@stub
    return ::odx::dri::d3dcompiler::i915::IvyBridge::ID3D10BlobStub::Release(receiver);
}

} // namespace odx::dri::d3dcompiler::i915::Haswell
