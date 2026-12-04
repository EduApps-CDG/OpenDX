// OpenDX DRI stub generator SHA-256: 536e78f8669c0c6ed60fa0b4c676c6c073e2ab14bae38e0fa14cdeed64e4cbe5
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::i915::Broadwell {

/** Delegates ID3D10Blob::Release to the previous GPU generation. */
unsigned long WINAPI ID3D10BlobStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3dcompiler::i915::Haswell::ID3D10BlobStub::Release(native);
}

} // namespace odx::dri::d3dcompiler::i915::Broadwell
