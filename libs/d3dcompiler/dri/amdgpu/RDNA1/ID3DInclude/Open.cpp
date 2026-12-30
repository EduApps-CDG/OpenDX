// OpenDX DRI stub generator SHA-256: c7167cd00bc2ae9405c3b68d508233bdca7921d10582563070d37313795e7fdb
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::amdgpu::RDNA1 {

/** Delegates ID3DInclude::Open to the previous GPU generation. */
HRESULT WINAPI ID3DIncludeStub::Open(::ID3DInclude& receiver, D3D_INCLUDE_TYPE type, const char * file, const void * parent, const void ** contents, unsigned int * bytes) { //@stub
    return ::odx::dri::d3dcompiler::amdgpu::VEGA6::ID3DIncludeStub::Open(receiver, type, file, parent, contents, bytes);
}

} // namespace odx::dri::d3dcompiler::amdgpu::RDNA1
