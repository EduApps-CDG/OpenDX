// OpenDX DRI stub generator SHA-256: bd9eb8932c5350d40ccbed59933fac6f3af83f069ccbc07885f0475cc60e97ec
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Gen12 {

/** Delegates IDXGISwapChain3::Present to the previous GPU generation. */
HRESULT WINAPI IDXGISwapChain3Stub::Present(::odx::dri::NativeCall<HRESULT> native, unsigned int syncInterval, unsigned int flags) { //@stub
    return ::odx::dri::dxgi::i915::IceLake::IDXGISwapChain3Stub::Present(native, syncInterval, flags);
}

} // namespace odx::dri::dxgi::i915::Gen12
