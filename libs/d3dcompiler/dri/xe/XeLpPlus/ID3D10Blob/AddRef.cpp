// OpenDX DRI stub generator SHA-256: 972eb9f0129a4c15f99eaf979a8c8c6b4c3b9ea18982f584ac2b9674f63c1dd6
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::xe::XeLpPlus {

/** Delegates ID3D10Blob::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D10BlobStub::AddRef(::ID3D10Blob& receiver) { //@stub
    return ::odx::dri::d3dcompiler::xe::Gen12::ID3D10BlobStub::AddRef(receiver);
}

} // namespace odx::dri::d3dcompiler::xe::XeLpPlus
