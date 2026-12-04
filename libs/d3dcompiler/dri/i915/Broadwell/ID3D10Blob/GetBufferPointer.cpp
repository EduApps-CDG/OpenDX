// OpenDX DRI stub generator SHA-256: eed6bb3fd4732dd2f7f1bf104a3862e9dee9dcc0f5989ff3fb6bef0fca4a3d4c
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::i915::Broadwell {

/** Delegates ID3D10Blob::GetBufferPointer to the previous GPU generation. */
void * WINAPI ID3D10BlobStub::GetBufferPointer(::odx::dri::NativeCall<void *> native) { //@stub
    return ::odx::dri::d3dcompiler::i915::Haswell::ID3D10BlobStub::GetBufferPointer(native);
}

} // namespace odx::dri::d3dcompiler::i915::Broadwell
