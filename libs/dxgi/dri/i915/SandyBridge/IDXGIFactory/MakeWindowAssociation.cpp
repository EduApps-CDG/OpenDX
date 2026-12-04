// OpenDX DRI stub generator SHA-256: 54f5984c2f43f9c5fc020e745f85913e1d2c7a056920203884e218ab1b8db003
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::i915::SandyBridge {

/** Uses the shared native implementation of IDXGIFactory::MakeWindowAssociation. */
HRESULT WINAPI IDXGIFactoryStub::MakeWindowAssociation(::IDXGIFactory& receiver, GtkWidget * stubArg0, unsigned int stubArg1) {
    return ::odx::dri::dxgi::native::Access::IDXGIFactory_MakeWindowAssociation(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::i915::SandyBridge
