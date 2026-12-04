// OpenDX DRI stub generator SHA-256: 4cafcde6123b789fdd87c6f062ac2d7deac9764fc9e0577a0383c3ab71d26e56
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::amdgpu::RDNA3 {

/** Delegates ID3D10Blob::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D10BlobStub::AddRef(::ID3D10Blob& receiver) { //@stub
    return ::odx::dri::d3dcompiler::amdgpu::RDNA2::ID3D10BlobStub::AddRef(receiver);
}

} // namespace odx::dri::d3dcompiler::amdgpu::RDNA3
