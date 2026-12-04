// OpenDX DRI stub generator SHA-256: a17cb79a82afe0fbb048a3f796b630830035f23d932384842855151b8616820e
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::xe::Xe3p {

/** Delegates ID3D10Blob::GetBufferSize to the previous GPU generation. */
unsigned long WINAPI ID3D10BlobStub::GetBufferSize(::ID3D10Blob& receiver) { //@stub
    return ::odx::dri::d3dcompiler::xe::Xe3::ID3D10BlobStub::GetBufferSize(receiver);
}

} // namespace odx::dri::d3dcompiler::xe::Xe3p
