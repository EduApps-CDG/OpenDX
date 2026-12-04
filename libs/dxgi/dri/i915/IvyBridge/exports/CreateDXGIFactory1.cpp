// OpenDX DRI stub generator SHA-256: 655b17206b2197adf6729d4c968d0ebda4f035e4a44652b92e440fb6114cce6e
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IvyBridge {

/** Delegates CreateDXGIFactory1 to the previous GPU generation. */
HRESULT WINAPI CreateDXGIFactory1(REFIID iid, void ** factory) { //@stub
    return ::odx::dri::dxgi::i915::SandyBridge::CreateDXGIFactory1(iid, factory);
}

} // namespace odx::dri::dxgi::i915::IvyBridge
