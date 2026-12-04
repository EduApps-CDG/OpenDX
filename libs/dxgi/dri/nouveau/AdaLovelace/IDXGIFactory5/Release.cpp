// OpenDX DRI stub generator SHA-256: 81687efb4bf365107084edb6ab763409ad742e0cab09ddd96b7333a6ab072cc0
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::AdaLovelace {

/** Delegates IDXGIFactory5::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory5Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::nouveau::Ampere::IDXGIFactory5Stub::Release(native);
}

} // namespace odx::dri::dxgi::nouveau::AdaLovelace
