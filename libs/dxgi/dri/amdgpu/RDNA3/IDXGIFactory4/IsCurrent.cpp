// OpenDX DRI stub generator SHA-256: 29cc556ee2d2db07f043ec6c2fb8ca4044c1e74a5717e6f7afd2128ee33f9263
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA3 {

/** Delegates IDXGIFactory4::IsCurrent to the previous GPU generation. */
bool WINAPI IDXGIFactory4Stub::IsCurrent(::IDXGIFactory4& receiver) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA2::IDXGIFactory4Stub::IsCurrent(receiver);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA3
