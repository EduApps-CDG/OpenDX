// OpenDX DRI stub generator SHA-256: b892417be216054304f300c79895b8a38eff8ba7c3098c8b5bbd1a83016b5694
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA3 {

/** Delegates IDXGISwapChain3::Release to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain3Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA2::IDXGISwapChain3Stub::Release(native);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA3
