// OpenDX DRI stub generator SHA-256: 5973cd09fe848ac3dc2e9115cb3c3caa21b1bfb4dbe86a7fdac4a9d29de79df6
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::amdgpu::RDNA4 {

/** Delegates ID3D10Blob::GetBufferSize to the previous GPU generation. */
unsigned long WINAPI ID3D10BlobStub::GetBufferSize(::ID3D10Blob& receiver) { //@stub
    return ::odx::dri::d3dcompiler::amdgpu::RDNA3::ID3D10BlobStub::GetBufferSize(receiver);
}

} // namespace odx::dri::d3dcompiler::amdgpu::RDNA4
