// OpenDX DRI stub generator SHA-256: d33664e30113bd635751416a6c642c825d32891f541899375fb28e61b07c7032
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::nouveau::Turing {

/** Uses the shared native implementation of ID3D11View::GetResource. */
void WINAPI ID3D11ViewStub::GetResource(::ID3D11View& receiver, ID3D11Resource ** ppResource) {
    return ::odx::dri::d3d11::native::Access::ID3D11View_GetResource(receiver, ppResource);
}

} // namespace odx::dri::d3d11::nouveau::Turing
