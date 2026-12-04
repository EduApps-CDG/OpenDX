// OpenDX DRI stub generator SHA-256: 0b98dccbeda0669f66bea807ddeaade4383d53db41b712b1a0e3664eb4c3d139
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe2 {

/** Delegates IDXGIFactory5::GetWindowAssociation to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory5Stub::GetWindowAssociation(::IDXGIFactory5& receiver, GtkWidget ** stubArg0) { //@stub
    return ::odx::dri::dxgi::xe::XeLpg::IDXGIFactory5Stub::GetWindowAssociation(receiver, stubArg0);
}

} // namespace odx::dri::dxgi::xe::Xe2
