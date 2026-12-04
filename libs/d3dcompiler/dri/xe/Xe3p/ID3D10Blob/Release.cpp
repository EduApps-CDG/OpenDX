// OpenDX DRI stub generator SHA-256: 9d43016e4851f533a8792fa77f0c6f10df8c35f4265a81b5db259ec763a56b06
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::xe::Xe3p {

/** Delegates ID3D10Blob::Release to the previous GPU generation. */
unsigned long WINAPI ID3D10BlobStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3dcompiler::xe::Xe3::ID3D10BlobStub::Release(native);
}

} // namespace odx::dri::d3dcompiler::xe::Xe3p
