// OpenDX DRI stub generator SHA-256: 09ccad3b85f2c827501e389053c672c67af861c0218b531212057ff7eb2386b1
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeHpc {

/** Delegates IDXGIFactory1::MakeWindowAssociation to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory1Stub::MakeWindowAssociation(::IDXGIFactory1& receiver, GtkWidget * stubArg0, unsigned int stubArg1) { //@stub
    return ::odx::dri::dxgi::xe::XeHpg::IDXGIFactory1Stub::MakeWindowAssociation(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::xe::XeHpc
