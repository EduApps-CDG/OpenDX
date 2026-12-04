// OpenDX DRI stub generator SHA-256: ce39562726eeb2fbf918c31799f0d1cd898de8d1ac0ca31754a0a0899edd1ee1
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::amdgpu::RDNA4 {

/** Delegates ID3D10Blob::Release to the previous GPU generation. */
unsigned long WINAPI ID3D10BlobStub::Release(::ID3D10Blob& receiver) { //@stub
    return ::odx::dri::d3dcompiler::amdgpu::RDNA3::ID3D10BlobStub::Release(receiver);
}

} // namespace odx::dri::d3dcompiler::amdgpu::RDNA4
