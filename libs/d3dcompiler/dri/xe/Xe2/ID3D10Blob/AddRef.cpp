// OpenDX DRI stub generator SHA-256: 9b2dfc3774c29681c0603c742d6f6e26d5deb3a266177ccd7051247c6fa5fb50
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::xe::Xe2 {

/** Delegates ID3D10Blob::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D10BlobStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3dcompiler::xe::XeLpg::ID3D10BlobStub::AddRef(native);
}

} // namespace odx::dri::d3dcompiler::xe::Xe2
