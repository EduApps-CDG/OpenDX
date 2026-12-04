// OpenDX DRI stub generator SHA-256: e6999c0e042c6e65413b50f141de6923dcd42bbb85c4c351cb203b6be5df593a
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Broadwell {

/** Delegates IDXGISwapChain3::Present to the previous GPU generation. */
HRESULT WINAPI IDXGISwapChain3Stub::Present(::odx::dri::NativeCall<HRESULT> native, unsigned int syncInterval, unsigned int flags) { //@stub
    return ::odx::dri::dxgi::i915::Haswell::IDXGISwapChain3Stub::Present(native, syncInterval, flags);
}

} // namespace odx::dri::dxgi::i915::Broadwell
