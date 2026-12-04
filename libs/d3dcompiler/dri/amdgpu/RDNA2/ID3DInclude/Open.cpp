// OpenDX DRI stub generator SHA-256: 13e1a249a7af8529344fa6b95ca9b6f71bf718ea0cf04e7ebb84d50e9304d07a
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3dcompiler::amdgpu::RDNA2 {

/** Reports an unimplemented ID3DInclude::Open and returns a safe fallback. */
HRESULT WINAPI ID3DIncludeStub::Open(::ID3DInclude& receiver, D3D_INCLUDE_TYPE type, const char * file, const void * parent, const void ** contents, unsigned int * bytes) { //@stub
    std::fputs("Method ID3DInclude::Open not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3dcompiler::amdgpu::RDNA2
