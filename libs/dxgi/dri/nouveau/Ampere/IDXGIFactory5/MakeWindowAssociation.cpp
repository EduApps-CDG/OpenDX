// OpenDX DRI stub generator SHA-256: c984513d6c6b544e935ea74d17769d8613fc257bfdd99d7158e916fbeecaf14b
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::Ampere {

/** Delegates IDXGIFactory5::MakeWindowAssociation to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory5Stub::MakeWindowAssociation(::IDXGIFactory5& receiver, GtkWidget * stubArg0, unsigned int stubArg1) { //@stub
    return ::odx::dri::dxgi::nouveau::Turing::IDXGIFactory5Stub::MakeWindowAssociation(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::nouveau::Ampere
