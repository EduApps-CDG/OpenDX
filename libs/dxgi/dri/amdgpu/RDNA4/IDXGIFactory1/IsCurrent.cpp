// OpenDX DRI stub generator SHA-256: f6234cdccbec2564ec29656449f630406ad5e7708d2690b01f01ac2825a4f51f
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA4 {

/** Delegates IDXGIFactory1::IsCurrent to the previous GPU generation. */
bool WINAPI IDXGIFactory1Stub::IsCurrent(::IDXGIFactory1& receiver) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA3::IDXGIFactory1Stub::IsCurrent(receiver);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA4
