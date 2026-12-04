// OpenDX DRI stub generator SHA-256: 3483c9970daba6ccb104ad3b0aa32b707dca6ba7a975e95268982cc12fb67e2a
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IvyBridge {

/** Delegates IDXGIAdapter::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapterStub::Release(::IDXGIAdapter& receiver) { //@stub
    return ::odx::dri::dxgi::i915::SandyBridge::IDXGIAdapterStub::Release(receiver);
}

} // namespace odx::dri::dxgi::i915::IvyBridge
