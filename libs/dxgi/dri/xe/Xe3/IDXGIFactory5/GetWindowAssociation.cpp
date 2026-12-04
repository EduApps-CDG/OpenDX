// OpenDX DRI stub generator SHA-256: 00c7357f0497799cb9b09a39525c6309335c411eb5913d7aec869baa9c429f83
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe3 {

/** Delegates IDXGIFactory5::GetWindowAssociation to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory5Stub::GetWindowAssociation(::IDXGIFactory5& receiver, GtkWidget ** stubArg0) { //@stub
    return ::odx::dri::dxgi::xe::Xe2::IDXGIFactory5Stub::GetWindowAssociation(receiver, stubArg0);
}

} // namespace odx::dri::dxgi::xe::Xe3
