// OpenDX DRI stub generator SHA-256: 31243921055fddf49d46504b127b03099c33b86c9ee9e021a81f12f3c36aff05
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::i915::Skylake {

/** Delegates ID3D10Blob::GetBufferSize to the previous GPU generation. */
unsigned long WINAPI ID3D10BlobStub::GetBufferSize(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3dcompiler::i915::Broadwell::ID3D10BlobStub::GetBufferSize(native);
}

} // namespace odx::dri::d3dcompiler::i915::Skylake
