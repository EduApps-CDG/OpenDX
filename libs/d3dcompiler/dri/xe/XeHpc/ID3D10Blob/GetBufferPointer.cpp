// OpenDX DRI stub generator SHA-256: 66091f636ba2a44458b6e11db4be47e0190c045784c1a49c5ecd4bcf04da66c1
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::xe::XeHpc {

/** Delegates ID3D10Blob::GetBufferPointer to the previous GPU generation. */
void * WINAPI ID3D10BlobStub::GetBufferPointer(::odx::dri::NativeCall<void *> native) { //@stub
    return ::odx::dri::d3dcompiler::xe::XeHpg::ID3D10BlobStub::GetBufferPointer(native);
}

} // namespace odx::dri::d3dcompiler::xe::XeHpc
