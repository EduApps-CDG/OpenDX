// OpenDX DRI stub generator SHA-256: 0edf9094091794dca4a9ad40fb0e6e14a90e3d80f9b42ac5b4df83ae3bea8741
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::dxgi::amdgpu::VEGA6 {

/** Reports an unimplemented IDXGIAdapter::SetPrivateData and returns a safe fallback. */
HRESULT WINAPI IDXGIAdapterStub::SetPrivateData(::IDXGIAdapter& receiver, REFIID stubArg0, unsigned int stubArg1, const void * stubArg2) { //@stub
    std::fputs("Method IDXGIAdapter::SetPrivateData not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::dxgi::amdgpu::VEGA6
