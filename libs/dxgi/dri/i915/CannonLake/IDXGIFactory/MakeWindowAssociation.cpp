// OpenDX DRI stub generator SHA-256: f1c6b941166da453c4bcfc06438f573f445592799c8c3de0e133f851913ec3c6
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::CannonLake {

/** Delegates IDXGIFactory::MakeWindowAssociation to the previous GPU generation. */
HRESULT WINAPI IDXGIFactoryStub::MakeWindowAssociation(::IDXGIFactory& receiver, GtkWidget * stubArg0, unsigned int stubArg1) { //@stub
    return ::odx::dri::dxgi::i915::Skylake::IDXGIFactoryStub::MakeWindowAssociation(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::i915::CannonLake
