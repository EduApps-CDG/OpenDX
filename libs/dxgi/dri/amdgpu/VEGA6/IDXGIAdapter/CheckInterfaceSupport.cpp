// OpenDX DRI stub generator SHA-256: 715c1d19a284308175abe6815204afcd56a1cc130f9ce5c0fb37989b79bc85b3
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::dxgi::amdgpu::VEGA6 {

/** Reports an unimplemented IDXGIAdapter::CheckInterfaceSupport and returns a safe fallback. */
HRESULT WINAPI IDXGIAdapterStub::CheckInterfaceSupport(::IDXGIAdapter& receiver, REFIID stubArg0, std::int64_t * stubArg1) { //@stub
    std::fputs("Method IDXGIAdapter::CheckInterfaceSupport not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::dxgi::amdgpu::VEGA6
