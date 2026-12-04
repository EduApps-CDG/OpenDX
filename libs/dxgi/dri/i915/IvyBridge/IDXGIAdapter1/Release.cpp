// OpenDX DRI stub generator SHA-256: b1facb30f37629635f926c31efb774d3591e481c2bee89e851e553230e5b1ab1
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IvyBridge {

/** Delegates IDXGIAdapter1::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapter1Stub::Release(::IDXGIAdapter1& receiver) { //@stub
    return ::odx::dri::dxgi::i915::SandyBridge::IDXGIAdapter1Stub::Release(receiver);
}

} // namespace odx::dri::dxgi::i915::IvyBridge
