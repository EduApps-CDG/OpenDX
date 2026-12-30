// OpenDX DRI stub generator SHA-256: 928e3adaf3bee59ad613e192c915d486ea5aa669d42e7e86da65e0a0c9a8cb85
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA1 {

/** Delegates IDXGIAdapter1::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapter1Stub::Release(::IDXGIAdapter1& receiver) { //@stub
    return ::odx::dri::dxgi::amdgpu::VEGA6::IDXGIAdapter1Stub::Release(receiver);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA1
