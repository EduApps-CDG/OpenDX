// OpenDX DRI stub generator SHA-256: 6f9427d07f95992e27a2a1136dee6214943de8b8de71935d030c140a9ad770bf
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::AdaLovelace {

/** Delegates IDXGIFactory5::IsCurrent to the previous GPU generation. */
bool WINAPI IDXGIFactory5Stub::IsCurrent(::odx::dri::NativeCall<bool> native) { //@stub
    return ::odx::dri::dxgi::nouveau::Ampere::IDXGIFactory5Stub::IsCurrent(native);
}

} // namespace odx::dri::dxgi::nouveau::AdaLovelace
