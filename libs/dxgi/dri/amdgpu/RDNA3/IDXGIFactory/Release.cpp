// OpenDX DRI stub generator SHA-256: 5250ba53824464d79062afe38656abf1294176b18c41f36404ce225dbb749b10
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA3 {

/** Delegates IDXGIFactory::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactoryStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA2::IDXGIFactoryStub::Release(native);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA3
