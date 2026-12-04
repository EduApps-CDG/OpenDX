// OpenDX DRI stub generator SHA-256: ab5794dc54f74f9f693e3be63d9e8508c36c155190ae0bb9e3add097cf601ef4
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Gen12 {

/** Delegates IDXGISwapChain1::Release to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain1Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::i915::IceLake::IDXGISwapChain1Stub::Release(native);
}

} // namespace odx::dri::dxgi::i915::Gen12
