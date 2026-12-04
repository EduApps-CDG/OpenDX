// OpenDX DRI stub generator SHA-256: 63c6e279ecad5c0689752a0bf00f7e3da46abbdab132e53a880b0366b1bb6bfb
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeLpPlus {

/** Delegates IDXGIFactory::MakeWindowAssociation to the previous GPU generation. */
HRESULT WINAPI IDXGIFactoryStub::MakeWindowAssociation(::IDXGIFactory& receiver, GtkWidget * stubArg0, unsigned int stubArg1) { //@stub
    return ::odx::dri::dxgi::xe::Gen12::IDXGIFactoryStub::MakeWindowAssociation(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::xe::XeLpPlus
