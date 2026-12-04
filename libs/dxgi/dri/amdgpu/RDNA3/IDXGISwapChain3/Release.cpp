// OpenDX DRI stub generator SHA-256: 730abeef24703dfe55fc77629b7658e8350705eab81da8d4865b2ee8f79c8f79
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA3 {

/** Delegates IDXGISwapChain3::Release to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain3Stub::Release(::IDXGISwapChain3& receiver) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA2::IDXGISwapChain3Stub::Release(receiver);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA3
