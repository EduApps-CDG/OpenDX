// OpenDX DRI stub generator SHA-256: abd0ff5cb22fd58465bd916d24686bec655e908fc983357fc7410e8d84de2f71
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA3 {

/** Delegates IDXGIAdapter1::GetPrivateData to the previous GPU generation. */
HRESULT WINAPI IDXGIAdapter1Stub::GetPrivateData(::IDXGIAdapter1& receiver, REFIID stubArg0, unsigned int * stubArg1, void * stubArg2) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA2::IDXGIAdapter1Stub::GetPrivateData(receiver, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA3
