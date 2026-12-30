// OpenDX DRI stub generator SHA-256: 6e417d6b7a3164a1a720e15c2d1a967d149a9da5e7228d47a37febbbf1f69e4a
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA1 {

/** Delegates IDXGISwapChain1::QueryInterface to the previous GPU generation. */
HRESULT WINAPI IDXGISwapChain1Stub::QueryInterface(::IDXGISwapChain1& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::dxgi::amdgpu::VEGA6::IDXGISwapChain1Stub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA1
