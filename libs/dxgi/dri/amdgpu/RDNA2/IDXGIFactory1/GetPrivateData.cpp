// OpenDX DRI stub generator SHA-256: 35ec91cde8fc07044d599c14e72c2475da814d4df70e6b00edd5fe9fd5f75721
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA2 {

/** Delegates IDXGIFactory1::GetPrivateData to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory1Stub::GetPrivateData(::IDXGIFactory1& receiver, REFIID stubArg0, unsigned int * stubArg1, void * stubArg2) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA1::IDXGIFactory1Stub::GetPrivateData(receiver, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA2
