// OpenDX DRI stub generator SHA-256: 93ceba1bac29866b605514786185803dbe37f5acc702ee425e72eb0f2ffcb5d4
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA3 {

/** Delegates IDXGIFactory1::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory1Stub::Release(::IDXGIFactory1& receiver) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA2::IDXGIFactory1Stub::Release(receiver);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA3
