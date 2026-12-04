// OpenDX DRI stub generator SHA-256: f38c97fe1fdebdb5080befeb77b7fb96b8bb7bce4283ff587c76ef570db09bcd
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::AdaLovelace {

/** Delegates IDXGIFactory1::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory1Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::nouveau::Ampere::IDXGIFactory1Stub::Release(native);
}

} // namespace odx::dri::dxgi::nouveau::AdaLovelace
