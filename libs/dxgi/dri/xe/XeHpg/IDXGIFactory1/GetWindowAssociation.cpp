// OpenDX DRI stub generator SHA-256: c5f868e62e0140e681d510bba11df6927960565e61acb337ba1f1514975a4d8c
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeHpg {

/** Delegates IDXGIFactory1::GetWindowAssociation to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory1Stub::GetWindowAssociation(::IDXGIFactory1& receiver, GtkWidget ** stubArg0) { //@stub
    return ::odx::dri::dxgi::xe::XeLpPlus::IDXGIFactory1Stub::GetWindowAssociation(receiver, stubArg0);
}

} // namespace odx::dri::dxgi::xe::XeHpg
