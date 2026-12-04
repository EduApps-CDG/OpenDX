// OpenDX DRI stub generator SHA-256: 784a994e1dbee6fe9ada9a4ad3e48399ce00a5981b113caae50bf35d7f29f814
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::dxgi::amdgpu::RDNA2 {

/** Reports an unimplemented IDXGIFactory4::SetPrivateDataInterface and returns a safe fallback. */
HRESULT WINAPI IDXGIFactory4Stub::SetPrivateDataInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, const IUnknown * stubArg1) { //@stub
    std::fputs("Method IDXGIFactory4::SetPrivateDataInterface not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::dxgi::amdgpu::RDNA2
