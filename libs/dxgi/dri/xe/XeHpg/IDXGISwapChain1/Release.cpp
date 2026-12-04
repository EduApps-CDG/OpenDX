// OpenDX DRI stub generator SHA-256: 1d2157988c5d7fccae4ed96b38a0d0707e3380ab96149762aff51350acde1353
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeHpg {

/** Delegates IDXGISwapChain1::Release to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain1Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::xe::XeLpPlus::IDXGISwapChain1Stub::Release(native);
}

} // namespace odx::dri::dxgi::xe::XeHpg
