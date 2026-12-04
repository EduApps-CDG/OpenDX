// OpenDX DRI stub generator SHA-256: 5d463e8fa55334b98e56dddbbaa8028a4e075b4dadf4d043190e6c7d8599042d
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA3 {

/** Delegates IDXGIAdapter::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapterStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA2::IDXGIAdapterStub::Release(native);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA3
