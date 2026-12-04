// OpenDX DRI stub generator SHA-256: a43007b9b2df3c5baeed1baa55a130fccdbcc55ac94bf5fa886de1ecc85d51f9
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe2 {

/** Delegates IDXGIFactory1::GetWindowAssociation to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory1Stub::GetWindowAssociation(::IDXGIFactory1& receiver, GtkWidget ** stubArg0) { //@stub
    return ::odx::dri::dxgi::xe::XeLpg::IDXGIFactory1Stub::GetWindowAssociation(receiver, stubArg0);
}

} // namespace odx::dri::dxgi::xe::Xe2
