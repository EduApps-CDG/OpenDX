// OpenDX DRI stub generator SHA-256: fcdfaf63638a452ac4ae988bb29ca2eac090e52e2dd6b43fcc450fcfbbf558c9
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::i915::Skylake {

/** Delegates ID3D10Blob::GetBufferPointer to the previous GPU generation. */
void * WINAPI ID3D10BlobStub::GetBufferPointer(::ID3D10Blob& receiver) { //@stub
    return ::odx::dri::d3dcompiler::i915::Broadwell::ID3D10BlobStub::GetBufferPointer(receiver);
}

} // namespace odx::dri::d3dcompiler::i915::Skylake
