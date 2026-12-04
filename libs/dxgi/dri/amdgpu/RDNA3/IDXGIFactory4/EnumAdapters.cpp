// OpenDX DRI stub generator SHA-256: a524bd8bf47c3da4c968a843b37c43d57bcc7237458e38298863e58d680abda0
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA3 {

/** Delegates IDXGIFactory4::EnumAdapters to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory4Stub::EnumAdapters(::odx::dri::NativeCall<HRESULT> native, unsigned int stubArg0, IDXGIAdapter ** stubArg1) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA2::IDXGIFactory4Stub::EnumAdapters(native, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA3
