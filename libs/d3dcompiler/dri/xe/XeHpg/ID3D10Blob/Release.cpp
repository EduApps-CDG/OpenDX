// OpenDX DRI stub generator SHA-256: 93ede1d4deafc9200edd5688964d9e3a80e7a158b7d166feaf5dbdf344e9caff
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::xe::XeHpg {

/** Delegates ID3D10Blob::Release to the previous GPU generation. */
unsigned long WINAPI ID3D10BlobStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3dcompiler::xe::XeLpPlus::ID3D10BlobStub::Release(native);
}

} // namespace odx::dri::d3dcompiler::xe::XeHpg
