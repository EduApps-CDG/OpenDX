// OpenDX DRI stub generator SHA-256: 3e76e495e10b8745745848c8744c897f14e59b430db993bbe4be61a50b343f74
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA1 {

/** Delegates IDXGIAdapter::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapterStub::AddRef(::IDXGIAdapter& receiver) { //@stub
    return ::odx::dri::dxgi::amdgpu::VEGA6::IDXGIAdapterStub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA1
