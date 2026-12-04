// OpenDX DRI stub generator SHA-256: 0f397549646c73702c1875c560ef998b5364064654d5752a2df1ad69132eb65b
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::xe::Xe2 {

/** Delegates ID3D10Blob::Release to the previous GPU generation. */
unsigned long WINAPI ID3D10BlobStub::Release(::ID3D10Blob& receiver) { //@stub
    return ::odx::dri::d3dcompiler::xe::XeLpg::ID3D10BlobStub::Release(receiver);
}

} // namespace odx::dri::d3dcompiler::xe::Xe2
