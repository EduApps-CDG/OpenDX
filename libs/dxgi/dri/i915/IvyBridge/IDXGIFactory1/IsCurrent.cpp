// OpenDX DRI stub generator SHA-256: 9bb6144608988bb79cf4702ea819cb92c1f90ab7977183d0831288b5af608a0d
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IvyBridge {

/** Delegates IDXGIFactory1::IsCurrent to the previous GPU generation. */
bool WINAPI IDXGIFactory1Stub::IsCurrent(::IDXGIFactory1& receiver) { //@stub
    return ::odx::dri::dxgi::i915::SandyBridge::IDXGIFactory1Stub::IsCurrent(receiver);
}

} // namespace odx::dri::dxgi::i915::IvyBridge
