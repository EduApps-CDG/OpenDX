// OpenDX DRI stub generator SHA-256: 7c15e5390b4713f2e61828066b8e4eddc354525aa8c0beb90466a27ee66d014c
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::xe::XeLpPlus {

/** Delegates ID3D10Blob::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D10BlobStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3dcompiler::xe::Gen12::ID3D10BlobStub::AddRef(native);
}

} // namespace odx::dri::d3dcompiler::xe::XeLpPlus
