// OpenDX DRI stub generator SHA-256: 2850e93e27bb5a40dff3c4a303a859b5cf736951e2bdf38bdef51a3a5dc1ac81
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::amdgpu::RDNA1 {

/** Delegates ID3D10Blob::Release to the previous GPU generation. */
unsigned long WINAPI ID3D10BlobStub::Release(::ID3D10Blob& receiver) { //@stub
    return ::odx::dri::d3dcompiler::amdgpu::VEGA6::ID3D10BlobStub::Release(receiver);
}

} // namespace odx::dri::d3dcompiler::amdgpu::RDNA1
