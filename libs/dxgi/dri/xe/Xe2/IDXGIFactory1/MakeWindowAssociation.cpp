// OpenDX DRI stub generator SHA-256: fc04ae6962279e2bcfbde9f6b46719cb99d4de4a86cffb91955dad93d449cfac
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe2 {

/** Delegates IDXGIFactory1::MakeWindowAssociation to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory1Stub::MakeWindowAssociation(::IDXGIFactory1& receiver, GtkWidget * stubArg0, unsigned int stubArg1) { //@stub
    return ::odx::dri::dxgi::xe::XeLpg::IDXGIFactory1Stub::MakeWindowAssociation(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::xe::Xe2
