// OpenDX DRI stub generator SHA-256: df39d85577dc320da2c153c22ced6982f04a2f58458b56516a093862e4b9275e
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::nouveau::Turing {

/** Uses the shared native implementation of IDXGIFactory1::GetWindowAssociation. */
HRESULT WINAPI IDXGIFactory1Stub::GetWindowAssociation(::IDXGIFactory1& receiver, GtkWidget ** stubArg0) {
    return ::odx::dri::dxgi::native::Access::IDXGIFactory1_GetWindowAssociation(receiver, stubArg0);
}

} // namespace odx::dri::dxgi::nouveau::Turing
