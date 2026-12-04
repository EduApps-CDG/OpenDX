// OpenDX DRI stub generator SHA-256: 90790574f2ddf4eb2d61de8f47b7625ff83ac72cef3a448e6d3947e2eb17660b
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::AdaLovelace {

/** Delegates IDXGIFactory1::IsCurrent to the previous GPU generation. */
bool WINAPI IDXGIFactory1Stub::IsCurrent(::odx::dri::NativeCall<bool> native) { //@stub
    return ::odx::dri::dxgi::nouveau::Ampere::IDXGIFactory1Stub::IsCurrent(native);
}

} // namespace odx::dri::dxgi::nouveau::AdaLovelace
