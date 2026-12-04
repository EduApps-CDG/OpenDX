// OpenDX DRI stub generator SHA-256: 791b1993e2e8f0fb6be96f04ee45889a0efcdccdd0af39ac68500ce7c1276ed1
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::i915::IvyBridge {

/** Delegates ID3D10Blob::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D10BlobStub::AddRef(::ID3D10Blob& receiver) { //@stub
    return ::odx::dri::d3dcompiler::i915::SandyBridge::ID3D10BlobStub::AddRef(receiver);
}

} // namespace odx::dri::d3dcompiler::i915::IvyBridge
