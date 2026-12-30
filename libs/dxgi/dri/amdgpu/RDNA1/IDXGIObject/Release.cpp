// OpenDX DRI stub generator SHA-256: 31ed60e93f843a2fb20579045cddce9f21522bfd4fb89eb3262240bf4b1afdaf
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA1 {

/** Delegates IDXGIObject::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIObjectStub::Release(::IDXGIObject& receiver) { //@stub
    return ::odx::dri::dxgi::amdgpu::VEGA6::IDXGIObjectStub::Release(receiver);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA1
