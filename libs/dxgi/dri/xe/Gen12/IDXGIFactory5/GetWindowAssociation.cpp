// OpenDX DRI stub generator SHA-256: e41038be7e027d0d161783d2d1743c4062e10249cd2b91c8e70eb495edc971f3
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::xe::Gen12 {

/** Uses the shared native implementation of IDXGIFactory5::GetWindowAssociation. */
HRESULT WINAPI IDXGIFactory5Stub::GetWindowAssociation(::IDXGIFactory5& receiver, GtkWidget ** stubArg0) {
    return ::odx::dri::dxgi::native::Access::IDXGIFactory5_GetWindowAssociation(receiver, stubArg0);
}

} // namespace odx::dri::dxgi::xe::Gen12
