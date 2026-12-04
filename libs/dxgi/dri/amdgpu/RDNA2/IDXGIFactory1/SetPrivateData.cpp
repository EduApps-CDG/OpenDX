// OpenDX DRI stub generator SHA-256: 2b5cd66bd9594c02456bb7a1c8cf40f9aa06b5108319733850a359f9f35d585e
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::dxgi::amdgpu::RDNA2 {

/** Reports an unimplemented IDXGIFactory1::SetPrivateData and returns a safe fallback. */
HRESULT WINAPI IDXGIFactory1Stub::SetPrivateData(::IDXGIFactory1& receiver, REFIID stubArg0, unsigned int stubArg1, const void * stubArg2) { //@stub
    std::fputs("Method IDXGIFactory1::SetPrivateData not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::dxgi::amdgpu::RDNA2
