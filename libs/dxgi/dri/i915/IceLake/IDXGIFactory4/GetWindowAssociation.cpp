// OpenDX DRI stub generator SHA-256: 627deff8cc8fbfa31c2910bc442e021a4c6926cbf79f2d793dfcb6f58c58adf9
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IceLake {

/** Delegates IDXGIFactory4::GetWindowAssociation to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory4Stub::GetWindowAssociation(::IDXGIFactory4& receiver, GtkWidget ** stubArg0) { //@stub
    return ::odx::dri::dxgi::i915::CannonLake::IDXGIFactory4Stub::GetWindowAssociation(receiver, stubArg0);
}

} // namespace odx::dri::dxgi::i915::IceLake
