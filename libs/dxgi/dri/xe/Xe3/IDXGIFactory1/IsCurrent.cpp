// OpenDX DRI stub generator SHA-256: 4a2a38c1f2c4a67216ba79e2923b92a7c6883692bd2fee8cadb95fd68c04bc55
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe3 {

/** Delegates IDXGIFactory1::IsCurrent to the previous GPU generation. */
bool WINAPI IDXGIFactory1Stub::IsCurrent(::IDXGIFactory1& receiver) { //@stub
    return ::odx::dri::dxgi::xe::Xe2::IDXGIFactory1Stub::IsCurrent(receiver);
}

} // namespace odx::dri::dxgi::xe::Xe3
