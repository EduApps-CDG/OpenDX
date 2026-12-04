// OpenDX DRI stub generator SHA-256: 01a10ee76cf1d829ea1ea73cf968399068c364e39a7a923ded296891befd38d1
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::i915::IvyBridge {

/** Delegates ID3D10Blob::Release to the previous GPU generation. */
unsigned long WINAPI ID3D10BlobStub::Release(::ID3D10Blob& receiver) { //@stub
    return ::odx::dri::d3dcompiler::i915::SandyBridge::ID3D10BlobStub::Release(receiver);
}

} // namespace odx::dri::d3dcompiler::i915::IvyBridge
