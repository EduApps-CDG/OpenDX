// OpenDX DRI stub generator SHA-256: acc470eb003199247ff267eb13a630b991347cbccb67e96f5cc80d0b85e3b88b
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA3 {

/** Delegates IDXGIFactory4::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory4Stub::AddRef(::IDXGIFactory4& receiver) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA2::IDXGIFactory4Stub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA3
