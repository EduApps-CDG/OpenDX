// OpenDX DRI stub generator SHA-256: 0e32aeafdedfc3e32e17b347be45a9479357f5799a0998ce143bf3a95df6ef07
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe2 {

/** Delegates IDXGISwapChain1::Release to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain1Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::xe::XeLpg::IDXGISwapChain1Stub::Release(native);
}

} // namespace odx::dri::dxgi::xe::Xe2
