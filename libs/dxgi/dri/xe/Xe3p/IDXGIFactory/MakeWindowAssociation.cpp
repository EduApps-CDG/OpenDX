// OpenDX DRI stub generator SHA-256: 96b2ba0ac2b4925043d0a6b345aa19d12d5a3110a4a42dcbc668bb88cf61e900
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe3p {

/** Delegates IDXGIFactory::MakeWindowAssociation to the previous GPU generation. */
HRESULT WINAPI IDXGIFactoryStub::MakeWindowAssociation(::IDXGIFactory& receiver, GtkWidget * stubArg0, unsigned int stubArg1) { //@stub
    return ::odx::dri::dxgi::xe::Xe3::IDXGIFactoryStub::MakeWindowAssociation(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::xe::Xe3p
