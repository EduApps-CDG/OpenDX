// OpenDX DRI stub generator SHA-256: 1f1e97d330c2c8e5169ba43ad4b50e703a2c354ff5bb27f322af4f17d5a637ef
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::xe::Xe2 {

/** Delegates ID3D10Blob::GetBufferSize to the previous GPU generation. */
unsigned long WINAPI ID3D10BlobStub::GetBufferSize(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3dcompiler::xe::XeLpg::ID3D10BlobStub::GetBufferSize(native);
}

} // namespace odx::dri::d3dcompiler::xe::Xe2
