// OpenDX DRI stub generator SHA-256: 140720738031b0b2bdc92306e749757a47b26c947b3ef5074b8292212f6bbfbb
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA3 {

/** Delegates IDXGIFactory5::EnumAdapters to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory5Stub::EnumAdapters(::odx::dri::NativeCall<HRESULT> native, unsigned int stubArg0, IDXGIAdapter ** stubArg1) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA2::IDXGIFactory5Stub::EnumAdapters(native, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA3
