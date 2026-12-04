// OpenDX DRI stub generator SHA-256: 722e71ef612e5df28dbac3f6883d1a75dbea2707df9643d376a76eab69bed80b
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::amdgpu::RDNA3 {

/** Delegates ID3DInclude::Open to the previous GPU generation. */
HRESULT WINAPI ID3DIncludeStub::Open(::ID3DInclude& receiver, D3D_INCLUDE_TYPE type, const char * file, const void * parent, const void ** contents, unsigned int * bytes) { //@stub
    return ::odx::dri::d3dcompiler::amdgpu::RDNA2::ID3DIncludeStub::Open(receiver, type, file, parent, contents, bytes);
}

} // namespace odx::dri::d3dcompiler::amdgpu::RDNA3
