// OpenDX DRI stub generator SHA-256: 02137aee89e0e86d5f84311ecf19cf5e7f1baef319f4e60668c35243beedf0af
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::xe::Gen12 {

/** Uses the shared native implementation of IDXGIFactory4::GetWindowAssociation. */
HRESULT WINAPI IDXGIFactory4Stub::GetWindowAssociation(::IDXGIFactory4& receiver, GtkWidget ** stubArg0) {
    return ::odx::dri::dxgi::native::Access::IDXGIFactory4_GetWindowAssociation(receiver, stubArg0);
}

} // namespace odx::dri::dxgi::xe::Gen12
