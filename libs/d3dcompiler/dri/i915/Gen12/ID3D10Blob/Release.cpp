// OpenDX DRI stub generator SHA-256: ef8fb0a27bd6c39f1d67acd3951acfa863880fbac032bd9dee73c91451ecb547
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::i915::Gen12 {

/** Delegates ID3D10Blob::Release to the previous GPU generation. */
unsigned long WINAPI ID3D10BlobStub::Release(::ID3D10Blob& receiver) { //@stub
    return ::odx::dri::d3dcompiler::i915::IceLake::ID3D10BlobStub::Release(receiver);
}

} // namespace odx::dri::d3dcompiler::i915::Gen12
