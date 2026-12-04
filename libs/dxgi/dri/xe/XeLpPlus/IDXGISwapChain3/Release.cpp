// OpenDX DRI stub generator SHA-256: 233790b02146b3f9f2a2bdc8c5ff6c56320c642494b09c61862a44e64765da38
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeLpPlus {

/** Delegates IDXGISwapChain3::Release to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain3Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::xe::Gen12::IDXGISwapChain3Stub::Release(native);
}

} // namespace odx::dri::dxgi::xe::XeLpPlus
