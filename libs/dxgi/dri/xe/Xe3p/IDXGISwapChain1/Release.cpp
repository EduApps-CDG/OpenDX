// OpenDX DRI stub generator SHA-256: b9a8c6c2f906fb390a731919581583e050c0a55385ef402616de5a45e8b5bbd0
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe3p {

/** Delegates IDXGISwapChain1::Release to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain1Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::xe::Xe3::IDXGISwapChain1Stub::Release(native);
}

} // namespace odx::dri::dxgi::xe::Xe3p
