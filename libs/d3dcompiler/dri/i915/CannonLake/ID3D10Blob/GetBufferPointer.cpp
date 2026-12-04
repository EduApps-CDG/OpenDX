// OpenDX DRI stub generator SHA-256: 7970bceb14be8eeb2fee7f4f9d1ec588df63a9a8e9db6ba1da33f15c05895044
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::i915::CannonLake {

/** Delegates ID3D10Blob::GetBufferPointer to the previous GPU generation. */
void * WINAPI ID3D10BlobStub::GetBufferPointer(::ID3D10Blob& receiver) { //@stub
    return ::odx::dri::d3dcompiler::i915::Skylake::ID3D10BlobStub::GetBufferPointer(receiver);
}

} // namespace odx::dri::d3dcompiler::i915::CannonLake
