// OpenDX DRI stub generator SHA-256: 02af5e951fb3711ccacf88e4bab5fe3c228129bb98402616f87d9dba4aa9708d
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::i915::SandyBridge {

/** Uses the shared native implementation of IDXGIFactory::Release. */
unsigned long WINAPI IDXGIFactoryStub::Release(::IDXGIFactory& receiver) {
    return ::odx::dri::dxgi::native::Access::IDXGIFactory_Release(receiver);
}

} // namespace odx::dri::dxgi::i915::SandyBridge
