// OpenDX DRI stub generator SHA-256: 79708026f43af999a02ee900d2b75a36da29319f79567513b9fd713b62052338
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::i915::Gen12 {

/** Delegates ID3D10Blob::GetBufferSize to the previous GPU generation. */
unsigned long WINAPI ID3D10BlobStub::GetBufferSize(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3dcompiler::i915::IceLake::ID3D10BlobStub::GetBufferSize(native);
}

} // namespace odx::dri::d3dcompiler::i915::Gen12
