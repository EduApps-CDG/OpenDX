// OpenDX DRI stub generator SHA-256: 1e03d171954b85edd3b11a2e979120366d2d194e4e79b4098304d8d03083b31b
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe2 {

/** Delegates IDXGIFactory1::IsCurrent to the previous GPU generation. */
bool WINAPI IDXGIFactory1Stub::IsCurrent(::IDXGIFactory1& receiver) { //@stub
    return ::odx::dri::dxgi::xe::XeLpg::IDXGIFactory1Stub::IsCurrent(receiver);
}

} // namespace odx::dri::dxgi::xe::Xe2
