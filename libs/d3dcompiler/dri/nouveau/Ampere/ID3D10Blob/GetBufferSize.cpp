// OpenDX DRI stub generator SHA-256: 054186fa1964a32e01bd1f6b8ea830ec20edd8a22b08398addd7af583827c9ce
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::nouveau::Ampere {

/** Delegates ID3D10Blob::GetBufferSize to the previous GPU generation. */
unsigned long WINAPI ID3D10BlobStub::GetBufferSize(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3dcompiler::nouveau::Turing::ID3D10BlobStub::GetBufferSize(native);
}

} // namespace odx::dri::d3dcompiler::nouveau::Ampere
