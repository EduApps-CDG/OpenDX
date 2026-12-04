// OpenDX DRI stub generator SHA-256: 4a4d1d2b9d2fd6100dd4e2f5f0fa0160b2f931b666250fd51af243bbf8b42810
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3dcompiler::amdgpu::RDNA2 {

/** Reports an unimplemented ID3DInclude::Close and returns a safe fallback. */
HRESULT WINAPI ID3DIncludeStub::Close(::odx::dri::NativeCall<HRESULT> native, const void * contents) { //@stub
    std::fputs("Method ID3DInclude::Close not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3dcompiler::amdgpu::RDNA2
