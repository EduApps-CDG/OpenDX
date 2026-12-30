// OpenDX DRI stub generator SHA-256: 4355d67222e585a00bb3ae9960c258135475c0695572c0851b3c5aa799750b08
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::dxgi::amdgpu::VEGA6 {

/** Reports an unimplemented IDXGIAdapter1::GetPrivateData and returns a safe fallback. */
HRESULT WINAPI IDXGIAdapter1Stub::GetPrivateData(::IDXGIAdapter1& receiver, REFIID stubArg0, unsigned int * stubArg1, void * stubArg2) { //@stub
    std::fputs("Method IDXGIAdapter1::GetPrivateData not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::dxgi::amdgpu::VEGA6
