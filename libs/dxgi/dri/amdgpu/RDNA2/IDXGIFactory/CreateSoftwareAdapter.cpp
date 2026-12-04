// OpenDX DRI stub generator SHA-256: d17480b0524dc0cd34aa40cd6509d36d4916118ecfd9b8972c98972d3c5d0e0d
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::dxgi::amdgpu::RDNA2 {

/** Reports an unimplemented IDXGIFactory::CreateSoftwareAdapter and returns a safe fallback. */
HRESULT WINAPI IDXGIFactoryStub::CreateSoftwareAdapter(::odx::dri::NativeCall<HRESULT> native, void * stubArg0, IDXGIAdapter ** stubArg1) { //@stub
    std::fputs("Method IDXGIFactory::CreateSoftwareAdapter not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (stubArg1) *stubArg1 = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::dxgi::amdgpu::RDNA2
