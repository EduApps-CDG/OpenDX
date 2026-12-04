// OpenDX DRI stub generator SHA-256: ee76276b7957378e0ed0a552d6bedb34e77bb72a46f90941d554a386745e7d28
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Broadwell {

/** Delegates IDXGISwapChain1::Present to the previous GPU generation. */
HRESULT WINAPI IDXGISwapChain1Stub::Present(::odx::dri::NativeCall<HRESULT> native, unsigned int syncInterval, unsigned int flags) { //@stub
    return ::odx::dri::dxgi::i915::Haswell::IDXGISwapChain1Stub::Present(native, syncInterval, flags);
}

} // namespace odx::dri::dxgi::i915::Broadwell
