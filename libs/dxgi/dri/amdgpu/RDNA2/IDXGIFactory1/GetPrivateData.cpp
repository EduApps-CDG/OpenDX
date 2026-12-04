// OpenDX DRI stub generator SHA-256: 6efcc366541fe79e5fd05f6432a6c4c93d7f753ac5275ce2f375ed4bc5dfc5b7
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::dxgi::amdgpu::RDNA2 {

/** Reports an unimplemented IDXGIFactory1::GetPrivateData and returns a safe fallback. */
HRESULT WINAPI IDXGIFactory1Stub::GetPrivateData(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, unsigned int * stubArg1, void * stubArg2) { //@stub
    std::fputs("Method IDXGIFactory1::GetPrivateData not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::dxgi::amdgpu::RDNA2
