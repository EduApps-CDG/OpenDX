// OpenDX DRI stub generator SHA-256: acb1b03e576327c04b4fa0efa7165bc3b3aacdcab8242291b262d66b4b53b99b
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA4 {

/** Delegates IDXGIFactory4::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory4Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA3::IDXGIFactory4Stub::AddRef(native);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA4
