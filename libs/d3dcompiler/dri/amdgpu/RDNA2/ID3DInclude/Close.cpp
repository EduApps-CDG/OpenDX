// OpenDX DRI stub generator SHA-256: 0cce6c7629b842f04121c9c72f728e7d3706708a95e039a56e53a89fef524ae2
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3dcompiler::amdgpu::RDNA2 {

/** Reports an unimplemented ID3DInclude::Close and returns a safe fallback. */
HRESULT WINAPI ID3DIncludeStub::Close(::ID3DInclude& receiver, const void * contents) { //@stub
    std::fputs("Method ID3DInclude::Close not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3dcompiler::amdgpu::RDNA2
