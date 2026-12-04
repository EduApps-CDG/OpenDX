// OpenDX DRI stub generator SHA-256: f3bd9428ce93cad5d43f5ae0ed92c7bf4f6720c8ff36a3ab7bd0683f941bd2f0
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::xe::Xe3 {

/** Delegates ID3D10Blob::GetBufferPointer to the previous GPU generation. */
void * WINAPI ID3D10BlobStub::GetBufferPointer(::odx::dri::NativeCall<void *> native) { //@stub
    return ::odx::dri::d3dcompiler::xe::Xe2::ID3D10BlobStub::GetBufferPointer(native);
}

} // namespace odx::dri::d3dcompiler::xe::Xe3
