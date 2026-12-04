// OpenDX DRI stub generator SHA-256: 9808fb8fa2e1e8a4723e5419657c78baa13cb4c4d218d0b269bb881ad99b8c2a
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::nouveau::Blackwell {

/** Delegates ID3D10Blob::Release to the previous GPU generation. */
unsigned long WINAPI ID3D10BlobStub::Release(::ID3D10Blob& receiver) { //@stub
    return ::odx::dri::d3dcompiler::nouveau::AdaLovelace::ID3D10BlobStub::Release(receiver);
}

} // namespace odx::dri::d3dcompiler::nouveau::Blackwell
