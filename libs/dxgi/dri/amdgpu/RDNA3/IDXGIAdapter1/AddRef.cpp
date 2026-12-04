// OpenDX DRI stub generator SHA-256: 89603d05de15175fd9822fa48448e65304030c22ce822b8ee905b851f369f927
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA3 {

/** Delegates IDXGIAdapter1::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapter1Stub::AddRef(::IDXGIAdapter1& receiver) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA2::IDXGIAdapter1Stub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA3
