// OpenDX DRI stub generator SHA-256: 67cbea57a7e55b0aae8e971200f707a1d39640fd1bd83e0c5cf35b83aa620adf
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::xe::XeLpPlus {

/** Delegates ID3D10Blob::Release to the previous GPU generation. */
unsigned long WINAPI ID3D10BlobStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3dcompiler::xe::Gen12::ID3D10BlobStub::Release(native);
}

} // namespace odx::dri::d3dcompiler::xe::XeLpPlus
