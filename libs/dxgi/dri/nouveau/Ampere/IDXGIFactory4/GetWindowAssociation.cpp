// OpenDX DRI stub generator SHA-256: 6dc1ce00417925bf31ec12d2a9a7ab27dd85445a99274d976de2e8d92e3006af
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::Ampere {

/** Delegates IDXGIFactory4::GetWindowAssociation to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory4Stub::GetWindowAssociation(::IDXGIFactory4& receiver, GtkWidget ** stubArg0) { //@stub
    return ::odx::dri::dxgi::nouveau::Turing::IDXGIFactory4Stub::GetWindowAssociation(receiver, stubArg0);
}

} // namespace odx::dri::dxgi::nouveau::Ampere
