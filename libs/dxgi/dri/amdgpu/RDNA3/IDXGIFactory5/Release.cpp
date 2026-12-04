// OpenDX DRI stub generator SHA-256: add43c46f88a5f5b168b4bf19df5e8b7ca2f096d2a899b160dceafcc54780dcd
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA3 {

/** Delegates IDXGIFactory5::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory5Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA2::IDXGIFactory5Stub::Release(native);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA3
