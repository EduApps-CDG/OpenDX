// OpenDX DRI stub generator SHA-256: a661169141e21986df1bcf88f04e79f052bb16c2f5c60a229c49600d4951787b
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::i915::Skylake {

/** Delegates ID3D10Blob::Release to the previous GPU generation. */
unsigned long WINAPI ID3D10BlobStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3dcompiler::i915::Broadwell::ID3D10BlobStub::Release(native);
}

} // namespace odx::dri::d3dcompiler::i915::Skylake
