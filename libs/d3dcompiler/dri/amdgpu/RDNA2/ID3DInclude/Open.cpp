// OpenDX DRI stub generator SHA-256: 8d9c61a63dafc1f5197e0b9e8c1a4f2a2765ae702a38f409f708a0923d3fef17
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::amdgpu::RDNA2 {

/** Delegates ID3DInclude::Open to the previous GPU generation. */
HRESULT WINAPI ID3DIncludeStub::Open(::ID3DInclude& receiver, D3D_INCLUDE_TYPE type, const char * file, const void * parent, const void ** contents, unsigned int * bytes) { //@stub
    return ::odx::dri::d3dcompiler::amdgpu::RDNA1::ID3DIncludeStub::Open(receiver, type, file, parent, contents, bytes);
}

} // namespace odx::dri::d3dcompiler::amdgpu::RDNA2
