// OpenDX DRI stub generator SHA-256: eccbba62c1d1cc3b31a30d8cdf81631f1f88b6dfac085a12571fb2c0192a85ab
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::i915::Haswell {

/** Delegates ID3D10Blob::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D10BlobStub::AddRef(::ID3D10Blob& receiver) { //@stub
    return ::odx::dri::d3dcompiler::i915::IvyBridge::ID3D10BlobStub::AddRef(receiver);
}

} // namespace odx::dri::d3dcompiler::i915::Haswell
