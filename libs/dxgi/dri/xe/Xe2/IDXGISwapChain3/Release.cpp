// OpenDX DRI stub generator SHA-256: 8b17ffb49d3b3c3855138e26b9fbcacafb6d6ca551213fd7c457d62eed3d378d
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe2 {

/** Delegates IDXGISwapChain3::Release to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain3Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::xe::XeLpg::IDXGISwapChain3Stub::Release(native);
}

} // namespace odx::dri::dxgi::xe::Xe2
