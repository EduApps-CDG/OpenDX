// OpenDX DRI stub generator SHA-256: c8b480163218b65fa261e7de513f32018a549bdc5e062afc2b6dc9da8436795a
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::AdaLovelace {

/** Delegates IDXGIFactory4::GetWindowAssociation to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory4Stub::GetWindowAssociation(::IDXGIFactory4& receiver, GtkWidget ** stubArg0) { //@stub
    return ::odx::dri::dxgi::nouveau::Ampere::IDXGIFactory4Stub::GetWindowAssociation(receiver, stubArg0);
}

} // namespace odx::dri::dxgi::nouveau::AdaLovelace
