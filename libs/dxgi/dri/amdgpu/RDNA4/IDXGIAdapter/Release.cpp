// OpenDX DRI stub generator SHA-256: b74bdffd8528caae2b4c597335fcb660f5346a69ae3ad9fac4ff385281c1207c
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA4 {

/** Delegates IDXGIAdapter::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapterStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA3::IDXGIAdapterStub::Release(native);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA4
