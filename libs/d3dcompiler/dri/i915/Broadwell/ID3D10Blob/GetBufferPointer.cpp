// OpenDX DRI stub generator SHA-256: 9216f35d442b29b11cb06f1785ae4e7aab92ebbeb85278516f7d0e8bd360c3bd
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::i915::Broadwell {

/** Delegates ID3D10Blob::GetBufferPointer to the previous GPU generation. */
void * WINAPI ID3D10BlobStub::GetBufferPointer(::ID3D10Blob& receiver) { //@stub
    return ::odx::dri::d3dcompiler::i915::Haswell::ID3D10BlobStub::GetBufferPointer(receiver);
}

} // namespace odx::dri::d3dcompiler::i915::Broadwell
