// OpenDX DRI stub generator SHA-256: 3fc67853e5d185d9664e1b6ae0bc5f4a9c9b04c4b49f2fcd9b1a31eaf3a81e39
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::AdaLovelace {

/** Delegates IDXGISwapChain3::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain3Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::nouveau::Ampere::IDXGISwapChain3Stub::AddRef(native);
}

} // namespace odx::dri::dxgi::nouveau::AdaLovelace
