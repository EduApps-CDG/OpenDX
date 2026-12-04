// OpenDX DRI stub generator SHA-256: 6af472682f74c8311b654f1e3ed3e6f2bda85cecba495980caca406d6f5a76d5
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IvyBridge {

/** Delegates IDXGIFactory::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactoryStub::Release(::IDXGIFactory& receiver) { //@stub
    return ::odx::dri::dxgi::i915::SandyBridge::IDXGIFactoryStub::Release(receiver);
}

} // namespace odx::dri::dxgi::i915::IvyBridge
