// OpenDX DRI stub generator SHA-256: 8dce29cb5836a620633c489b8117fe6780bffebfdfc706d2e8b44c38c23cfe55
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::xe::XeLpPlus {

/** Delegates ID3D10Blob::GetBufferPointer to the previous GPU generation. */
void * WINAPI ID3D10BlobStub::GetBufferPointer(::odx::dri::NativeCall<void *> native) { //@stub
    return ::odx::dri::d3dcompiler::xe::Gen12::ID3D10BlobStub::GetBufferPointer(native);
}

} // namespace odx::dri::d3dcompiler::xe::XeLpPlus
