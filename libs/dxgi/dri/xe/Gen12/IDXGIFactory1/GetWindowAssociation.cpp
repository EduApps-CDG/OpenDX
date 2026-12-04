// OpenDX DRI stub generator SHA-256: b864a728926a25d4e16b1080c3644052293442069ad54c25f83845c9365cfe1c
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::xe::Gen12 {

/** Uses the shared native implementation of IDXGIFactory1::GetWindowAssociation. */
HRESULT WINAPI IDXGIFactory1Stub::GetWindowAssociation(::IDXGIFactory1& receiver, GtkWidget ** stubArg0) {
    return ::odx::dri::dxgi::native::Access::IDXGIFactory1_GetWindowAssociation(receiver, stubArg0);
}

} // namespace odx::dri::dxgi::xe::Gen12
