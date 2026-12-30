// OpenDX DRI stub generator SHA-256: 21855516ecf86f6edc0c762f7ac95c5bdcd175c0723bdac566bf3a6076b100e1
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA1 {

/** Delegates IDXGIAdapter::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapterStub::Release(::IDXGIAdapter& receiver) { //@stub
    return ::odx::dri::dxgi::amdgpu::VEGA6::IDXGIAdapterStub::Release(receiver);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA1
