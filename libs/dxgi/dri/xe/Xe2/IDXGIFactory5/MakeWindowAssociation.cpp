// OpenDX DRI stub generator SHA-256: ee36799a4f05589f24cf504b7a165c30f12233a4c3e8496a98594086bbaac5f6
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe2 {

/** Delegates IDXGIFactory5::MakeWindowAssociation to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory5Stub::MakeWindowAssociation(::IDXGIFactory5& receiver, GtkWidget * stubArg0, unsigned int stubArg1) { //@stub
    return ::odx::dri::dxgi::xe::XeLpg::IDXGIFactory5Stub::MakeWindowAssociation(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::xe::Xe2
