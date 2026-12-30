// OpenDX DRI stub generator SHA-256: f09002d39fe9e3121c28f35d38ba3d73c43a1114ee4a7eaf3d6341466f5c47bb
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::dxgi::amdgpu::VEGA6 {

/** Reports an unimplemented IDXGIAdapter::SetPrivateDataInterface and returns a safe fallback. */
HRESULT WINAPI IDXGIAdapterStub::SetPrivateDataInterface(::IDXGIAdapter& receiver, REFIID stubArg0, const IUnknown * stubArg1) { //@stub
    std::fputs("Method IDXGIAdapter::SetPrivateDataInterface not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::dxgi::amdgpu::VEGA6
