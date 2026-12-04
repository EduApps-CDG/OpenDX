// OpenDX DRI stub generator SHA-256: 718f756b55c0700a6c19371263f299c3f4c28bc22132af6935bf9240c39a02ad
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::i915::CannonLake {

/** Delegates ID3D10Blob::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D10BlobStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3dcompiler::i915::Skylake::ID3D10BlobStub::AddRef(native);
}

} // namespace odx::dri::d3dcompiler::i915::CannonLake
