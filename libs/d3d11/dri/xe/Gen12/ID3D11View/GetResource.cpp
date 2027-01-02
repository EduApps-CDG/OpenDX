// OpenDX DRI stub generator SHA-256: 4fe0705ea4972004118d5fae4ebe64c096239a9a8ac462757c89e932e70537cb
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::xe::Gen12 {

/** Uses the shared native implementation of ID3D11View::GetResource. */
void WINAPI ID3D11ViewStub::GetResource(::ID3D11View& receiver, ID3D11Resource ** ppResource) {
    return ::odx::dri::d3d11::native::Access::ID3D11View_GetResource(receiver, ppResource);
}

} // namespace odx::dri::d3d11::xe::Gen12
