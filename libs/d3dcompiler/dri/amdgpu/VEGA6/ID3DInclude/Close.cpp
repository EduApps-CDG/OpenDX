// OpenDX DRI stub generator SHA-256: 9f9205d7091ecc93a5b0d07c2295036b4b86efe2a789a6eda402a3aafb224853
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3dcompiler::amdgpu::VEGA6 {

/** Reports an unimplemented ID3DInclude::Close and returns a safe fallback. */
HRESULT WINAPI ID3DIncludeStub::Close(::ID3DInclude& receiver, const void * contents) { //@stub
    std::fputs("Method ID3DInclude::Close not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3dcompiler::amdgpu::VEGA6
