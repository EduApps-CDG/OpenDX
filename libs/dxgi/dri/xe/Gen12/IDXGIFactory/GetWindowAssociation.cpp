// OpenDX DRI stub generator SHA-256: 3433f6059a416ed62a73d84e7747796e9ac63a58ed75f611c804a0c766eda59d
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::xe::Gen12 {

/** Uses the shared native implementation of IDXGIFactory::GetWindowAssociation. */
HRESULT WINAPI IDXGIFactoryStub::GetWindowAssociation(::IDXGIFactory& receiver, GtkWidget ** stubArg0) {
    return ::odx::dri::dxgi::native::Access::IDXGIFactory_GetWindowAssociation(receiver, stubArg0);
}

} // namespace odx::dri::dxgi::xe::Gen12
