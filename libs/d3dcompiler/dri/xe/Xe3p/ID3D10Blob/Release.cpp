// OpenDX DRI stub generator SHA-256: 744f832e48fa27fb7d0c64877c03af9e2c6a9c8becc0ce95c9f2615b72a0db96
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::xe::Xe3p {

/** Delegates ID3D10Blob::Release to the previous GPU generation. */
unsigned long WINAPI ID3D10BlobStub::Release(::ID3D10Blob& receiver) { //@stub
    return ::odx::dri::d3dcompiler::xe::Xe3::ID3D10BlobStub::Release(receiver);
}

} // namespace odx::dri::d3dcompiler::xe::Xe3p
