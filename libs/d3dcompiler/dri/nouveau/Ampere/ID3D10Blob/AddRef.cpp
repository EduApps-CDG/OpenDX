// OpenDX DRI stub generator SHA-256: 8ab8dbd4cb42ffd0fe8c04c5491c748e0d35a44fb7b221ccd4d59900ac28bb93
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::nouveau::Ampere {

/** Delegates ID3D10Blob::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D10BlobStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3dcompiler::nouveau::Turing::ID3D10BlobStub::AddRef(native);
}

} // namespace odx::dri::d3dcompiler::nouveau::Ampere
