// OpenDX DRI stub generator SHA-256: e56281c83c8d1a2593889022d2e51145c05fb37a9e305088c4aa0ec76d837d98
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::i915::CannonLake {

/** Delegates ID3D10Blob::GetBufferPointer to the previous GPU generation. */
void * WINAPI ID3D10BlobStub::GetBufferPointer(::odx::dri::NativeCall<void *> native) { //@stub
    return ::odx::dri::d3dcompiler::i915::Skylake::ID3D10BlobStub::GetBufferPointer(native);
}

} // namespace odx::dri::d3dcompiler::i915::CannonLake
