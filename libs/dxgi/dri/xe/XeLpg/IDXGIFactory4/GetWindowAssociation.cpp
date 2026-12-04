// OpenDX DRI stub generator SHA-256: 30da7c3d979154b651ef2118defea8cab481864b5d924c9c17e847f67e628c2d
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeLpg {

/** Delegates IDXGIFactory4::GetWindowAssociation to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory4Stub::GetWindowAssociation(::IDXGIFactory4& receiver, GtkWidget ** stubArg0) { //@stub
    return ::odx::dri::dxgi::xe::XeHpc::IDXGIFactory4Stub::GetWindowAssociation(receiver, stubArg0);
}

} // namespace odx::dri::dxgi::xe::XeLpg
