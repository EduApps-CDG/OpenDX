// OpenDX DRI stub generator SHA-256: a1d391d3ada04fc1086561b6acb87b79e12cbd8383923ce2426cd39816d7055b
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Gen12 {

/** Delegates IDXGIAdapter1::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapter1Stub::Release(::IDXGIAdapter1& receiver) { //@stub
    return ::odx::dri::dxgi::i915::IceLake::IDXGIAdapter1Stub::Release(receiver);
}

} // namespace odx::dri::dxgi::i915::Gen12
