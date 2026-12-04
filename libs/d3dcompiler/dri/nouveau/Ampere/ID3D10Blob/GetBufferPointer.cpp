// OpenDX DRI stub generator SHA-256: 0350fd00f2f60a60a282a33902a110343b5a7569d30fafdff5c7d19e15d42e4f
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::nouveau::Ampere {

/** Delegates ID3D10Blob::GetBufferPointer to the previous GPU generation. */
void * WINAPI ID3D10BlobStub::GetBufferPointer(::odx::dri::NativeCall<void *> native) { //@stub
    return ::odx::dri::d3dcompiler::nouveau::Turing::ID3D10BlobStub::GetBufferPointer(native);
}

} // namespace odx::dri::d3dcompiler::nouveau::Ampere
