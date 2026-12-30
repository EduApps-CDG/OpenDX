// OpenDX DRI stub generator SHA-256: 987d9bc0349da7c78f1a61ea6cf75ccfe2b0dc481c4996f00a8cbb27233686f3
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3dcompiler::amdgpu::VEGA6 {

/** Reports an unimplemented ID3DInclude::Open and returns a safe fallback. */
HRESULT WINAPI ID3DIncludeStub::Open(::ID3DInclude& receiver, D3D_INCLUDE_TYPE type, const char * file, const void * parent, const void ** contents, unsigned int * bytes) { //@stub
    std::fputs("Method ID3DInclude::Open not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3dcompiler::amdgpu::VEGA6
