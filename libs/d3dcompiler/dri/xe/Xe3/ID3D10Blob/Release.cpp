// OpenDX DRI stub generator SHA-256: 3efac9d25e059980d360371f47e9d777e0288baaa18cd01a7afcf1cbd304e7b7
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::xe::Xe3 {

/** Delegates ID3D10Blob::Release to the previous GPU generation. */
unsigned long WINAPI ID3D10BlobStub::Release(::ID3D10Blob& receiver) { //@stub
    return ::odx::dri::d3dcompiler::xe::Xe2::ID3D10BlobStub::Release(receiver);
}

} // namespace odx::dri::d3dcompiler::xe::Xe3
