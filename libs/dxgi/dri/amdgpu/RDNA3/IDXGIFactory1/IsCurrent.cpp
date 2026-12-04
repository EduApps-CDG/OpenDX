// OpenDX DRI stub generator SHA-256: d90492c394fa2622edcac66464f1be3e728cd8b453bfa1b676eb5008434f9fa9
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA3 {

/** Delegates IDXGIFactory1::IsCurrent to the previous GPU generation. */
bool WINAPI IDXGIFactory1Stub::IsCurrent(::IDXGIFactory1& receiver) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA2::IDXGIFactory1Stub::IsCurrent(receiver);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA3
