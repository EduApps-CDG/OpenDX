// OpenDX DRI stub generator SHA-256: cf3c931cafdb4812746cb4c24eba8a0e861c4479a14ee7380ca9b4f9cff5b716
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::i915::IvyBridge {

/** Delegates ID3D10Blob::Release to the previous GPU generation. */
unsigned long WINAPI ID3D10BlobStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3dcompiler::i915::SandyBridge::ID3D10BlobStub::Release(native);
}

} // namespace odx::dri::d3dcompiler::i915::IvyBridge
