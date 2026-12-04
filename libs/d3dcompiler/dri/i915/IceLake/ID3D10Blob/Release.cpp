// OpenDX DRI stub generator SHA-256: 58d57bd5d3f8eb6d6384c2644933a27b78750d010113c33dab265d162136f72b
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::i915::IceLake {

/** Delegates ID3D10Blob::Release to the previous GPU generation. */
unsigned long WINAPI ID3D10BlobStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3dcompiler::i915::CannonLake::ID3D10BlobStub::Release(native);
}

} // namespace odx::dri::d3dcompiler::i915::IceLake
