// OpenDX DRI stub generator SHA-256: 8ea1a240e5855f87da6a06bc659b0e976269df79be0e4505da7d34fbab568c3a
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::i915::Broadwell {

/** Delegates ID3D10Blob::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D10BlobStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3dcompiler::i915::Haswell::ID3D10BlobStub::AddRef(native);
}

} // namespace odx::dri::d3dcompiler::i915::Broadwell
