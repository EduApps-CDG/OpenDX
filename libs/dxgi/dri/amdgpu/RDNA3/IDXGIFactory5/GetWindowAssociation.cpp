// OpenDX DRI stub generator SHA-256: 7c9b71fd4afaa8b3f2ff588d1061f0f4b0c23128c6768fcf50a81c43122c69f2
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA3 {

/** Delegates IDXGIFactory5::GetWindowAssociation to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory5Stub::GetWindowAssociation(::odx::dri::NativeCall<HRESULT> native, GtkWidget ** stubArg0) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA2::IDXGIFactory5Stub::GetWindowAssociation(native, stubArg0);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA3
