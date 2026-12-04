// OpenDX DRI stub generator SHA-256: 0e65bad35b792a757e5c0d76f2e027cab5d2c25cb1583201230bf226e0a3c1a5
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IvyBridge {

/** Delegates IDXGIAdapter::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapterStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::i915::SandyBridge::IDXGIAdapterStub::Release(native);
}

} // namespace odx::dri::dxgi::i915::IvyBridge
