// OpenDX DRI stub generator SHA-256: 4d87cb158d344c4d494d2ff6706b26b0e0f988f3ec9d36e39fd80086a80038ae
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::i915::Haswell {

/** Delegates ID3D10Blob::Release to the previous GPU generation. */
unsigned long WINAPI ID3D10BlobStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3dcompiler::i915::IvyBridge::ID3D10BlobStub::Release(native);
}

} // namespace odx::dri::d3dcompiler::i915::Haswell
