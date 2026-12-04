// OpenDX DRI stub generator SHA-256: fb4fe16f466b442fbf3e30996e68f0636970f06f052b3fb1a457ef752a0f49f7
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IceLake {

/** Delegates IDXGIFactory1::GetWindowAssociation to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory1Stub::GetWindowAssociation(::IDXGIFactory1& receiver, GtkWidget ** stubArg0) { //@stub
    return ::odx::dri::dxgi::i915::CannonLake::IDXGIFactory1Stub::GetWindowAssociation(receiver, stubArg0);
}

} // namespace odx::dri::dxgi::i915::IceLake
