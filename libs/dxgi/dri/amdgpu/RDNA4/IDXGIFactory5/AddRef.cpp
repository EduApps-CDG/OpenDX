// OpenDX DRI stub generator SHA-256: f9e948d106d81e3850704b13c64e5d8addb86dbee27d375a7cc923b1447db538
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA4 {

/** Delegates IDXGIFactory5::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory5Stub::AddRef(::IDXGIFactory5& receiver) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA3::IDXGIFactory5Stub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA4
