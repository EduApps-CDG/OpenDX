// OpenDX DRI stub generator SHA-256: 84622a5c87597afd5a17334f43845c09cb7e32ef76e98a7f7a0db622a27af036
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::nouveau::Blackwell {

/** Delegates ID3D10Blob::Release to the previous GPU generation. */
unsigned long WINAPI ID3D10BlobStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3dcompiler::nouveau::AdaLovelace::ID3D10BlobStub::Release(native);
}

} // namespace odx::dri::d3dcompiler::nouveau::Blackwell
