// OpenDX DRI stub generator SHA-256: 288303f5076380a257cee578f746d4708c01b98696357d81767f3f809e6a8c5c
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA3 {

/** Delegates IDXGIFactory5::CreateSoftwareAdapter to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory5Stub::CreateSoftwareAdapter(::odx::dri::NativeCall<HRESULT> native, void * stubArg0, IDXGIAdapter ** stubArg1) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA2::IDXGIFactory5Stub::CreateSoftwareAdapter(native, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA3
