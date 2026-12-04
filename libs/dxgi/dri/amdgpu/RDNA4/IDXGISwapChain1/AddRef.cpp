// OpenDX DRI stub generator SHA-256: 7112d958b2941d0d266eff4eb083b0a0c09e0b43fcbf21b9cd58e1eddd30fa07
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA4 {

/** Delegates IDXGISwapChain1::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain1Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA3::IDXGISwapChain1Stub::AddRef(native);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA4
