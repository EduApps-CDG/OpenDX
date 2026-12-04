// OpenDX DRI stub generator SHA-256: 50f6f23b34228a0a56268c8bc0a5ccecd48ecb871d8f203ff30ebfa329f9b73a
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::xe::XeLpPlus {

/** Delegates ID3D10Blob::GetBufferSize to the previous GPU generation. */
unsigned long WINAPI ID3D10BlobStub::GetBufferSize(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3dcompiler::xe::Gen12::ID3D10BlobStub::GetBufferSize(native);
}

} // namespace odx::dri::d3dcompiler::xe::XeLpPlus
