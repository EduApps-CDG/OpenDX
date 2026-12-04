// OpenDX DRI stub generator SHA-256: 955158304a6db0c70e275dc743b44ada6e5023b901fd019145d3fc5d710f6344
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::amdgpu::RDNA4 {

/** Delegates ID3D10Blob::GetBufferSize to the previous GPU generation. */
unsigned long WINAPI ID3D10BlobStub::GetBufferSize(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3dcompiler::amdgpu::RDNA3::ID3D10BlobStub::GetBufferSize(native);
}

} // namespace odx::dri::d3dcompiler::amdgpu::RDNA4
