// OpenDX DRI stub generator SHA-256: acd6f41fab15829536672c21f2206b85986e83e808a12851f69064e4d0fb7c76
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA4 {

/** Delegates IDXGISwapChain3::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain3Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA3::IDXGISwapChain3Stub::AddRef(native);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA4
