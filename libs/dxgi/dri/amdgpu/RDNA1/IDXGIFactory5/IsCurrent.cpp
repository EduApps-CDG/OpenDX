// OpenDX DRI stub generator SHA-256: 46e9e3b85838b0661bcd0b0f287d86875eae9391c214376d99930cdfd1343185
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA1 {

/** Delegates IDXGIFactory5::IsCurrent to the previous GPU generation. */
bool WINAPI IDXGIFactory5Stub::IsCurrent(::IDXGIFactory5& receiver) { //@stub
    return ::odx::dri::dxgi::amdgpu::VEGA6::IDXGIFactory5Stub::IsCurrent(receiver);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA1
