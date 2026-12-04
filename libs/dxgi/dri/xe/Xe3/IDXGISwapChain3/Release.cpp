// OpenDX DRI stub generator SHA-256: b843b8b759b7f64f69ff9d174b06b3f0acdc0287b23bb5912440811890ca881c
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe3 {

/** Delegates IDXGISwapChain3::Release to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain3Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::xe::Xe2::IDXGISwapChain3Stub::Release(native);
}

} // namespace odx::dri::dxgi::xe::Xe3
