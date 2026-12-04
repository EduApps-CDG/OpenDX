// OpenDX DRI stub generator SHA-256: 9d6cb2067a3d4faa4e1f3df8c519031b8eebdb2aaa1e38130ad76341306761fc
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::xe::Xe3p {

/** Delegates ID3D10Blob::GetBufferPointer to the previous GPU generation. */
void * WINAPI ID3D10BlobStub::GetBufferPointer(::odx::dri::NativeCall<void *> native) { //@stub
    return ::odx::dri::d3dcompiler::xe::Xe3::ID3D10BlobStub::GetBufferPointer(native);
}

} // namespace odx::dri::d3dcompiler::xe::Xe3p
