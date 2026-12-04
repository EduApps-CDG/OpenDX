// OpenDX DRI stub generator SHA-256: 439cf367d9d0ae545ad096e587438cf667d09081eddb1bbfc2a57048d0d82ac5
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::AdaLovelace {

/** Delegates IDXGISwapChain3::Release to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain3Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::nouveau::Ampere::IDXGISwapChain3Stub::Release(native);
}

} // namespace odx::dri::dxgi::nouveau::AdaLovelace
