// OpenDX DRI stub generator SHA-256: 740ccf31302cb768f4333ee09c5ee46430bdff8553ed7e0dd4b8be872a36de7a
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::xe::Xe3 {

/** Delegates ID3D10Blob::Release to the previous GPU generation. */
unsigned long WINAPI ID3D10BlobStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3dcompiler::xe::Xe2::ID3D10BlobStub::Release(native);
}

} // namespace odx::dri::d3dcompiler::xe::Xe3
