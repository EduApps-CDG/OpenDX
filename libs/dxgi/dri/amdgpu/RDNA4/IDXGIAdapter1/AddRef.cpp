// OpenDX DRI stub generator SHA-256: 86e43921bb48ec51252af1faae477396977cf0143c550f9f8640406ab3e472d5
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA4 {

/** Delegates IDXGIAdapter1::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapter1Stub::AddRef(::IDXGIAdapter1& receiver) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA3::IDXGIAdapter1Stub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA4
