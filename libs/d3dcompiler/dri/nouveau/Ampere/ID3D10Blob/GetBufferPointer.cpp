// OpenDX DRI stub generator SHA-256: 785c78ca65f49d908972ef2ff7b684d5bb0eda89a3a34985cfdf170e17e1d2f4
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::nouveau::Ampere {

/** Delegates ID3D10Blob::GetBufferPointer to the previous GPU generation. */
void * WINAPI ID3D10BlobStub::GetBufferPointer(::ID3D10Blob& receiver) { //@stub
    return ::odx::dri::d3dcompiler::nouveau::Turing::ID3D10BlobStub::GetBufferPointer(receiver);
}

} // namespace odx::dri::d3dcompiler::nouveau::Ampere
