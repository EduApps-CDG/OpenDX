// OpenDX DRI stub generator SHA-256: 3ed8345b15976f49f7c67c9e6a4dc90745d27b36171102f6d5d5cf7c2536e66b
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::AdaLovelace {

/** Delegates IDXGISwapChain1::Release to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain1Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::nouveau::Ampere::IDXGISwapChain1Stub::Release(native);
}

} // namespace odx::dri::dxgi::nouveau::AdaLovelace
