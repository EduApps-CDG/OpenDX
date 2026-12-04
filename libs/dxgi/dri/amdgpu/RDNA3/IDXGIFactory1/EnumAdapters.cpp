// OpenDX DRI stub generator SHA-256: c3822e0d50f433fdf21b82d21dc2e6b2463efd5711a6f14bc8092a7083f5a638
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA3 {

/** Delegates IDXGIFactory1::EnumAdapters to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory1Stub::EnumAdapters(::odx::dri::NativeCall<HRESULT> native, unsigned int stubArg0, IDXGIAdapter ** stubArg1) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA2::IDXGIFactory1Stub::EnumAdapters(native, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA3
