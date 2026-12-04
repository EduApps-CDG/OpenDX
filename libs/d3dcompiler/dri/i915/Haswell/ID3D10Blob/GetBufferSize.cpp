// OpenDX DRI stub generator SHA-256: 84f863e89b8ecf5a52db416a585eda4bcbec2458df4bc1dde852f7d1668626dc
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::i915::Haswell {

/** Delegates ID3D10Blob::GetBufferSize to the previous GPU generation. */
unsigned long WINAPI ID3D10BlobStub::GetBufferSize(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3dcompiler::i915::IvyBridge::ID3D10BlobStub::GetBufferSize(native);
}

} // namespace odx::dri::d3dcompiler::i915::Haswell
