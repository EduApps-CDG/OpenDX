// OpenDX DRI stub generator SHA-256: d5e3a177400c1b6e1d9c62a11837289a0ffcba5e56c3c5286989ac08f08b9cb8
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IvyBridge {

/** Delegates IDXGIFactory5::IsCurrent to the previous GPU generation. */
bool WINAPI IDXGIFactory5Stub::IsCurrent(::IDXGIFactory5& receiver) { //@stub
    return ::odx::dri::dxgi::i915::SandyBridge::IDXGIFactory5Stub::IsCurrent(receiver);
}

} // namespace odx::dri::dxgi::i915::IvyBridge
