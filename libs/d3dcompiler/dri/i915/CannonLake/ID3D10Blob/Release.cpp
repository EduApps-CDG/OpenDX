// OpenDX DRI stub generator SHA-256: be0d3fa6b0ae7f8f50136017f942d165fdac305ad4e2d2cd861d5d3de774e291
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::i915::CannonLake {

/** Delegates ID3D10Blob::Release to the previous GPU generation. */
unsigned long WINAPI ID3D10BlobStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3dcompiler::i915::Skylake::ID3D10BlobStub::Release(native);
}

} // namespace odx::dri::d3dcompiler::i915::CannonLake
