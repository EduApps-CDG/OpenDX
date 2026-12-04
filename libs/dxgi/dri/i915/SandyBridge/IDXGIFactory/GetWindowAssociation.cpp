// OpenDX DRI stub generator SHA-256: b3306dd175454ec96926dba71b083e32d33f002065122ecc7ca94a6f5efd859e
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::i915::SandyBridge {

/** Uses the shared native implementation of IDXGIFactory::GetWindowAssociation. */
HRESULT WINAPI IDXGIFactoryStub::GetWindowAssociation(::IDXGIFactory& receiver, GtkWidget ** stubArg0) {
    return ::odx::dri::dxgi::native::Access::IDXGIFactory_GetWindowAssociation(receiver, stubArg0);
}

} // namespace odx::dri::dxgi::i915::SandyBridge
