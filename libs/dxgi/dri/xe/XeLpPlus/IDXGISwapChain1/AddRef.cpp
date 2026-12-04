// OpenDX DRI stub generator SHA-256: 4b23c767975a408a51e6fa3ca66811191cc1d4d8a68a0a329c898133d95ad164
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeLpPlus {

/** Delegates IDXGISwapChain1::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain1Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::xe::Gen12::IDXGISwapChain1Stub::AddRef(native);
}

} // namespace odx::dri::dxgi::xe::XeLpPlus
