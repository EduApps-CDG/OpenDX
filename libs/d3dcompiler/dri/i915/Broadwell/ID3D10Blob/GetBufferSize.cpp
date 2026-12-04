// OpenDX DRI stub generator SHA-256: 882c470205d856da3cee8a8937f091c7fc737948a536648aaa8535bc02dd11d8
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::i915::Broadwell {

/** Delegates ID3D10Blob::GetBufferSize to the previous GPU generation. */
unsigned long WINAPI ID3D10BlobStub::GetBufferSize(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3dcompiler::i915::Haswell::ID3D10BlobStub::GetBufferSize(native);
}

} // namespace odx::dri::d3dcompiler::i915::Broadwell
