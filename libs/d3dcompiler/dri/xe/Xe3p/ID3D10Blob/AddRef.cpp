// OpenDX DRI stub generator SHA-256: 7eb964945a57f883cf1874c82c2690712cbdf8e51a3691582f3f1c4e336bf29b
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::xe::Xe3p {

/** Delegates ID3D10Blob::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D10BlobStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3dcompiler::xe::Xe3::ID3D10BlobStub::AddRef(native);
}

} // namespace odx::dri::d3dcompiler::xe::Xe3p
