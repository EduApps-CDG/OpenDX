// OpenDX DRI stub generator SHA-256: 46746372af8cb52694540de3c525f3092c3657748749356741e861e2762568ff
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::xe::Xe3p {

/** Delegates ID3D10Blob::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D10BlobStub::AddRef(::ID3D10Blob& receiver) { //@stub
    return ::odx::dri::d3dcompiler::xe::Xe3::ID3D10BlobStub::AddRef(receiver);
}

} // namespace odx::dri::d3dcompiler::xe::Xe3p
