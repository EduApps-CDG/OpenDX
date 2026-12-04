// OpenDX DRI stub generator SHA-256: f6c0aea8126a2283699b2eb2eead3c1944483d4c0dc8edb68a3265a6be1e313b
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::xe::XeLpg {

/** Delegates ID3D10Blob::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D10BlobStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3dcompiler::xe::XeHpc::ID3D10BlobStub::AddRef(native);
}

} // namespace odx::dri::d3dcompiler::xe::XeLpg
