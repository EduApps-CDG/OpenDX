// OpenDX DRI stub generator SHA-256: 43aa538048e632d94de5131a8374db2690a6aacdff7255720287d0de8c23fb33
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::xe::Xe2 {

/** Delegates ID3D10Blob::GetBufferSize to the previous GPU generation. */
unsigned long WINAPI ID3D10BlobStub::GetBufferSize(::ID3D10Blob& receiver) { //@stub
    return ::odx::dri::d3dcompiler::xe::XeLpg::ID3D10BlobStub::GetBufferSize(receiver);
}

} // namespace odx::dri::d3dcompiler::xe::Xe2
