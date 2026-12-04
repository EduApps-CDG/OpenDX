// OpenDX DRI stub generator SHA-256: b76997e6df694328dc412533292e0fa3d86b2d1b20a9e69a1954220d3c75bc6b
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::AdaLovelace {

/** Delegates IDXGIAdapter1::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapter1Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::nouveau::Ampere::IDXGIAdapter1Stub::Release(native);
}

} // namespace odx::dri::dxgi::nouveau::AdaLovelace
