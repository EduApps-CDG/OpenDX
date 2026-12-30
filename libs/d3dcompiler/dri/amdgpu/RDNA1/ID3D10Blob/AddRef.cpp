// OpenDX DRI stub generator SHA-256: 78c7653383aec9db2ccf72639e3e6a405b7fc83124b21fa8bd5298ea8f5327b7
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::amdgpu::RDNA1 {

/** Delegates ID3D10Blob::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D10BlobStub::AddRef(::ID3D10Blob& receiver) { //@stub
    return ::odx::dri::d3dcompiler::amdgpu::VEGA6::ID3D10BlobStub::AddRef(receiver);
}

} // namespace odx::dri::d3dcompiler::amdgpu::RDNA1
