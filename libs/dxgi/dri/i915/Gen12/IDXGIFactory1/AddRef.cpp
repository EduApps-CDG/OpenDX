// OpenDX DRI stub generator SHA-256: a3d2daded3f58e0f394eef507680780276864a6387da3bcacc15baa2a4e73141
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Gen12 {

/** Delegates IDXGIFactory1::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory1Stub::AddRef(::IDXGIFactory1& receiver) { //@stub
    return ::odx::dri::dxgi::i915::IceLake::IDXGIFactory1Stub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::i915::Gen12
