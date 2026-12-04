// OpenDX DRI stub generator SHA-256: 29dc1b7c246c4fc874364a8c04533304b3bf695eea9e799b1676a64a00c77d10
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA4 {

/** Delegates IDXGIAdapter1::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapter1Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA3::IDXGIAdapter1Stub::AddRef(native);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA4
