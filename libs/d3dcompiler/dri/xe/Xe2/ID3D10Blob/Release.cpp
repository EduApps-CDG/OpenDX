// OpenDX DRI stub generator SHA-256: e54bc004f01d380c88d0056378106ec594325626ddd3dfb8c8f571bcb57012fb
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::xe::Xe2 {

/** Delegates ID3D10Blob::Release to the previous GPU generation. */
unsigned long WINAPI ID3D10BlobStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3dcompiler::xe::XeLpg::ID3D10BlobStub::Release(native);
}

} // namespace odx::dri::d3dcompiler::xe::Xe2
