// OpenDX DRI stub generator SHA-256: 5a777e35a5f7e158bf0421f1592df584b7f80864aaacce677c8da0a5405f2107
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe3p {

/** Delegates IDXGIFactory::GetWindowAssociation to the previous GPU generation. */
HRESULT WINAPI IDXGIFactoryStub::GetWindowAssociation(::IDXGIFactory& receiver, GtkWidget ** stubArg0) { //@stub
    return ::odx::dri::dxgi::xe::Xe3::IDXGIFactoryStub::GetWindowAssociation(receiver, stubArg0);
}

} // namespace odx::dri::dxgi::xe::Xe3p
