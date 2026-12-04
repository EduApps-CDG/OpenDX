// OpenDX DRI stub generator SHA-256: f968c59dc6bb206c72315333dfb99e67a946e3a93e4f86e3e5deed1faf088c0a
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::dxgi::amdgpu::RDNA2 {

/** Reports an unimplemented IDXGIAdapter::CheckInterfaceSupport and returns a safe fallback. */
HRESULT WINAPI IDXGIAdapterStub::CheckInterfaceSupport(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, std::int64_t * stubArg1) { //@stub
    std::fputs("Method IDXGIAdapter::CheckInterfaceSupport not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::dxgi::amdgpu::RDNA2
