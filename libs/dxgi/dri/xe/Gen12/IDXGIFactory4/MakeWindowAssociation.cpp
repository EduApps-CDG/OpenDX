// OpenDX DRI stub generator SHA-256: c31959970f7b52a5b357ac1f05a5300ab3c1b379de8293b7d9337ba7f791390d
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::xe::Gen12 {

/** Uses the shared native implementation of IDXGIFactory4::MakeWindowAssociation. */
HRESULT WINAPI IDXGIFactory4Stub::MakeWindowAssociation(::IDXGIFactory4& receiver, GtkWidget * stubArg0, unsigned int stubArg1) {
    return ::odx::dri::dxgi::native::Access::IDXGIFactory4_MakeWindowAssociation(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::xe::Gen12
