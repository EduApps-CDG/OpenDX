// OpenDX DRI stub generator SHA-256: 89e03cfbf1b0841b328cb3e83720469cefca01473e1bd18b2721c59392a5d7c9
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::xe::XeHpc {

/** Delegates ID3D10Blob::Release to the previous GPU generation. */
unsigned long WINAPI ID3D10BlobStub::Release(::ID3D10Blob& receiver) { //@stub
    return ::odx::dri::d3dcompiler::xe::XeHpg::ID3D10BlobStub::Release(receiver);
}

} // namespace odx::dri::d3dcompiler::xe::XeHpc
