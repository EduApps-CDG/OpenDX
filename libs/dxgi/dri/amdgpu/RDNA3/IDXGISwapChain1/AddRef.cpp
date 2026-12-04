// OpenDX DRI stub generator SHA-256: 8404121a5d2a246cb9951c2dc5da7fc6e11aa909eabfd1f18fb6a50683e68bfb
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA3 {

/** Delegates IDXGISwapChain1::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain1Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA2::IDXGISwapChain1Stub::AddRef(native);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA3
