// OpenDX DRI stub generator SHA-256: 0781a8841d02ccb073d0cebd0edfd3d8cefe39bd51ef61cce1261cc5d3c6bbdf
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::xe::Xe3 {

/** Delegates ID3D10Blob::GetBufferSize to the previous GPU generation. */
unsigned long WINAPI ID3D10BlobStub::GetBufferSize(::ID3D10Blob& receiver) { //@stub
    return ::odx::dri::d3dcompiler::xe::Xe2::ID3D10BlobStub::GetBufferSize(receiver);
}

} // namespace odx::dri::d3dcompiler::xe::Xe3
