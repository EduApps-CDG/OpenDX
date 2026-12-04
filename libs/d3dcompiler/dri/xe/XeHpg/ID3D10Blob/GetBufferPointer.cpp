// OpenDX DRI stub generator SHA-256: 611c3a8baca652d944891ceb46dbecfa92f74be8e49bf523f8b46a22fbf639b1
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::xe::XeHpg {

/** Delegates ID3D10Blob::GetBufferPointer to the previous GPU generation. */
void * WINAPI ID3D10BlobStub::GetBufferPointer(::odx::dri::NativeCall<void *> native) { //@stub
    return ::odx::dri::d3dcompiler::xe::XeLpPlus::ID3D10BlobStub::GetBufferPointer(native);
}

} // namespace odx::dri::d3dcompiler::xe::XeHpg
