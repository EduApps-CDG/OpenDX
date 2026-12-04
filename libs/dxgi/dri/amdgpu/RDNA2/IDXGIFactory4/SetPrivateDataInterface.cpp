// OpenDX DRI stub generator SHA-256: 35e23dc11269d196bcdc725ca56abc71714c9b7fbff0745605f81d5a809529a4
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::dxgi::amdgpu::RDNA2 {

/** Reports an unimplemented IDXGIFactory4::SetPrivateDataInterface and returns a safe fallback. */
HRESULT WINAPI IDXGIFactory4Stub::SetPrivateDataInterface(::IDXGIFactory4& receiver, REFIID stubArg0, const IUnknown * stubArg1) { //@stub
    std::fputs("Method IDXGIFactory4::SetPrivateDataInterface not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::dxgi::amdgpu::RDNA2
