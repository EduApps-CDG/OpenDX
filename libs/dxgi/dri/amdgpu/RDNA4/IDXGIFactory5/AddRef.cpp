// OpenDX DRI stub generator SHA-256: 97e8edf4096ad36b03d6c5a948a846e8cdd2ed5a881a528cb243c1bc6f23b319
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA4 {

/** Delegates IDXGIFactory5::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory5Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA3::IDXGIFactory5Stub::AddRef(native);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA4
