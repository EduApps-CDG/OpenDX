// OpenDX DRI stub generator SHA-256: 5fd81323322d1435e771c7c6e1c6f5f103e48f629830e9c8d4eb581cdc71d302
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA4 {

/** Delegates IDXGIFactory4::GetPrivateData to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory4Stub::GetPrivateData(::IDXGIFactory4& receiver, REFIID stubArg0, unsigned int * stubArg1, void * stubArg2) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA3::IDXGIFactory4Stub::GetPrivateData(receiver, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA4
