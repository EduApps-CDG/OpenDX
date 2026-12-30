// OpenDX DRI stub generator SHA-256: e94136e67028b93df71b66221e2159d3ecac9035c9fb91e26e66766c147ad455
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA1 {

/** Delegates IDXGIFactory4::CreateSoftwareAdapter to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory4Stub::CreateSoftwareAdapter(::IDXGIFactory4& receiver, void * stubArg0, IDXGIAdapter ** stubArg1) { //@stub
    return ::odx::dri::dxgi::amdgpu::VEGA6::IDXGIFactory4Stub::CreateSoftwareAdapter(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA1
