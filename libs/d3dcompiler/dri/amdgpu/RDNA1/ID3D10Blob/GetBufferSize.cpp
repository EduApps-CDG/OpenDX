// OpenDX DRI stub generator SHA-256: 4b93d1ead5b2689aeac182e833a75309ba19b46cbf24431d273d762c2339e971
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::amdgpu::RDNA1 {

/** Delegates ID3D10Blob::GetBufferSize to the previous GPU generation. */
unsigned long WINAPI ID3D10BlobStub::GetBufferSize(::ID3D10Blob& receiver) { //@stub
    return ::odx::dri::d3dcompiler::amdgpu::VEGA6::ID3D10BlobStub::GetBufferSize(receiver);
}

} // namespace odx::dri::d3dcompiler::amdgpu::RDNA1
