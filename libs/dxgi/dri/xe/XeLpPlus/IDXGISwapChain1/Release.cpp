// OpenDX DRI stub generator SHA-256: d24f394ac9aea56c4f514449dc199abce169d30be89acaa7d740536c86868b14
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeLpPlus {

/** Delegates IDXGISwapChain1::Release to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain1Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::xe::Gen12::IDXGISwapChain1Stub::Release(native);
}

} // namespace odx::dri::dxgi::xe::XeLpPlus
