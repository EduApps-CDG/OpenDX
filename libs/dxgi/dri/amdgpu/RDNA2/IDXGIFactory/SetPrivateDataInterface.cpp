// OpenDX DRI stub generator SHA-256: 7946b671832834f99eddf273ec8fe91c3a1e52eebd6d65fef9b4c745913a5082
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::dxgi::amdgpu::RDNA2 {

/** Reports an unimplemented IDXGIFactory::SetPrivateDataInterface and returns a safe fallback. */
HRESULT WINAPI IDXGIFactoryStub::SetPrivateDataInterface(::IDXGIFactory& receiver, REFIID stubArg0, const IUnknown * stubArg1) { //@stub
    std::fputs("Method IDXGIFactory::SetPrivateDataInterface not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::dxgi::amdgpu::RDNA2
