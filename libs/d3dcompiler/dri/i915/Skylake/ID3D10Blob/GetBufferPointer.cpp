// OpenDX DRI stub generator SHA-256: c59e5ab9a5149fbf0c8c9b39d55615760d1a59da9df1c6a49bd8d0c1b4fa94ad
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::i915::Skylake {

/** Delegates ID3D10Blob::GetBufferPointer to the previous GPU generation. */
void * WINAPI ID3D10BlobStub::GetBufferPointer(::odx::dri::NativeCall<void *> native) { //@stub
    return ::odx::dri::d3dcompiler::i915::Broadwell::ID3D10BlobStub::GetBufferPointer(native);
}

} // namespace odx::dri::d3dcompiler::i915::Skylake
