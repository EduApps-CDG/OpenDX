// OpenDX DRI stub generator SHA-256: 637d552d5a359b053ef84793654e27639ef8cf1526f8bb79413bc89053fb52e4
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::amdgpu::RDNA1 {

/** Delegates ID3D10Blob::GetBufferPointer to the previous GPU generation. */
void * WINAPI ID3D10BlobStub::GetBufferPointer(::ID3D10Blob& receiver) { //@stub
    return ::odx::dri::d3dcompiler::amdgpu::VEGA6::ID3D10BlobStub::GetBufferPointer(receiver);
}

} // namespace odx::dri::d3dcompiler::amdgpu::RDNA1
