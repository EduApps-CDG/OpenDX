// OpenDX DRI stub generator SHA-256: b2a85d47d28e19e8d2a4c1befbc5b34661db0f8680906998037f17f0a1a65710
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeHpg {

/** Delegates IDXGISwapChain1::Present to the previous GPU generation. */
HRESULT WINAPI IDXGISwapChain1Stub::Present(::odx::dri::NativeCall<HRESULT> native, unsigned int syncInterval, unsigned int flags) { //@stub
    return ::odx::dri::dxgi::xe::XeLpPlus::IDXGISwapChain1Stub::Present(native, syncInterval, flags);
}

} // namespace odx::dri::dxgi::xe::XeHpg
