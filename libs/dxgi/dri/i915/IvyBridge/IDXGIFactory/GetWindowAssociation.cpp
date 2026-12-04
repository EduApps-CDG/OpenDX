// OpenDX DRI stub generator SHA-256: 8d1082d6eb459dbd7621ad8845873c84ef8185b428d4785cbed699365c5ce8bf
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IvyBridge {

/** Delegates IDXGIFactory::GetWindowAssociation to the previous GPU generation. */
HRESULT WINAPI IDXGIFactoryStub::GetWindowAssociation(::IDXGIFactory& receiver, GtkWidget ** stubArg0) { //@stub
    return ::odx::dri::dxgi::i915::SandyBridge::IDXGIFactoryStub::GetWindowAssociation(receiver, stubArg0);
}

} // namespace odx::dri::dxgi::i915::IvyBridge
