// OpenDX DRI stub generator SHA-256: f45633ec28fbe885e430a73b95dc98df343073095d0010d006c058875c5b4660
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA4 {

/** Delegates IDXGIFactory5::IsCurrent to the previous GPU generation. */
bool WINAPI IDXGIFactory5Stub::IsCurrent(::odx::dri::NativeCall<bool> native) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA3::IDXGIFactory5Stub::IsCurrent(native);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA4
