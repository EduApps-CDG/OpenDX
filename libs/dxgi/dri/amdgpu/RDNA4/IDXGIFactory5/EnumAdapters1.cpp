// OpenDX DRI stub generator SHA-256: 2ca643429401c35bc535ec17bbd287abd31a61a518bd60ff5086f1f9e65f4286
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA4 {

/** Delegates IDXGIFactory5::EnumAdapters1 to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory5Stub::EnumAdapters1(::odx::dri::NativeCall<HRESULT> native, unsigned int stubArg0, IDXGIAdapter1 ** stubArg1) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA3::IDXGIFactory5Stub::EnumAdapters1(native, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA4
