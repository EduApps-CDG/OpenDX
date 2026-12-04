// OpenDX DRI stub generator SHA-256: 08d67ca550baa5ae41319fdec097ae4e80a6855e9335272f3230771a7484959a
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::i915::CannonLake {

/** Delegates ID3D10Blob::Release to the previous GPU generation. */
unsigned long WINAPI ID3D10BlobStub::Release(::ID3D10Blob& receiver) { //@stub
    return ::odx::dri::d3dcompiler::i915::Skylake::ID3D10BlobStub::Release(receiver);
}

} // namespace odx::dri::d3dcompiler::i915::CannonLake
