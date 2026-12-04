// OpenDX DRI stub generator SHA-256: 5675bd788585bdbf2af85ddd4f370304da251ab3fd7f4b9d14b1bbd82c01df66
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::xe::XeHpg {

/** Delegates ID3D10Blob::Release to the previous GPU generation. */
unsigned long WINAPI ID3D10BlobStub::Release(::ID3D10Blob& receiver) { //@stub
    return ::odx::dri::d3dcompiler::xe::XeLpPlus::ID3D10BlobStub::Release(receiver);
}

} // namespace odx::dri::d3dcompiler::xe::XeHpg
