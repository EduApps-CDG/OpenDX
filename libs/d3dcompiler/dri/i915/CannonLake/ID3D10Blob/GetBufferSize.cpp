// OpenDX DRI stub generator SHA-256: e1237115aac1dba6c607ecad1d7772ca45bce10f313252245c2dcc8a7a882f74
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::i915::CannonLake {

/** Delegates ID3D10Blob::GetBufferSize to the previous GPU generation. */
unsigned long WINAPI ID3D10BlobStub::GetBufferSize(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3dcompiler::i915::Skylake::ID3D10BlobStub::GetBufferSize(native);
}

} // namespace odx::dri::d3dcompiler::i915::CannonLake
