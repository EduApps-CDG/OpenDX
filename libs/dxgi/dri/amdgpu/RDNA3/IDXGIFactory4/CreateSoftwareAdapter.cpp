// OpenDX DRI stub generator SHA-256: d8bb3beba877a17fbbcee81df6f26fd11cb7d4003d8d926d7ca15ce438beadcd
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA3 {

/** Delegates IDXGIFactory4::CreateSoftwareAdapter to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory4Stub::CreateSoftwareAdapter(::odx::dri::NativeCall<HRESULT> native, void * stubArg0, IDXGIAdapter ** stubArg1) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA2::IDXGIFactory4Stub::CreateSoftwareAdapter(native, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA3
