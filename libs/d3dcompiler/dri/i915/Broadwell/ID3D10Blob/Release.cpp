// OpenDX DRI stub generator SHA-256: a63aaf75e543f7441b239c9eb50ed720e722de9031d250ce90028bcc5b9f0610
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::i915::Broadwell {

/** Delegates ID3D10Blob::Release to the previous GPU generation. */
unsigned long WINAPI ID3D10BlobStub::Release(::ID3D10Blob& receiver) { //@stub
    return ::odx::dri::d3dcompiler::i915::Haswell::ID3D10BlobStub::Release(receiver);
}

} // namespace odx::dri::d3dcompiler::i915::Broadwell
