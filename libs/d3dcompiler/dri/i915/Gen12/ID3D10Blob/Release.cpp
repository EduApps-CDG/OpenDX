// OpenDX DRI stub generator SHA-256: 0e3ab8813f7c54c8a95182e2d80f89398467dd6db2535de1e185265646dcdf39
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::i915::Gen12 {

/** Delegates ID3D10Blob::Release to the previous GPU generation. */
unsigned long WINAPI ID3D10BlobStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3dcompiler::i915::IceLake::ID3D10BlobStub::Release(native);
}

} // namespace odx::dri::d3dcompiler::i915::Gen12
