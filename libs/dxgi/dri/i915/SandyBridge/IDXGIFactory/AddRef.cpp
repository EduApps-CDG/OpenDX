// OpenDX DRI stub generator SHA-256: c6920bdca73ffd92041b09d1496156df8f3dca896f9ff1105625248bbe88bfa9
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::i915::SandyBridge {

/** Uses the shared native implementation of IDXGIFactory::AddRef. */
unsigned long WINAPI IDXGIFactoryStub::AddRef(::IDXGIFactory& receiver) {
    return ::odx::dri::dxgi::native::Access::IDXGIFactory_AddRef(receiver);
}

} // namespace odx::dri::dxgi::i915::SandyBridge
