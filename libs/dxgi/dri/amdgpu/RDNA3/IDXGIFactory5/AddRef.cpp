// OpenDX DRI stub generator SHA-256: 6853b035efb4182f4bc9ad6f37ffd396d0c39e88501b2d45c9590f9cf92c3306
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA3 {

/** Delegates IDXGIFactory5::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory5Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA2::IDXGIFactory5Stub::AddRef(native);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA3
