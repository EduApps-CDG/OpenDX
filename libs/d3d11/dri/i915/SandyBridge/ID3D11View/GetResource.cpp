// OpenDX DRI stub generator SHA-256: 53c28196d4555d790e4edafd6b72f4b087075f1905860d0f6f18017b6ef33b43
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::i915::SandyBridge {

/** Uses the shared native implementation of ID3D11View::GetResource. */
void WINAPI ID3D11ViewStub::GetResource(::ID3D11View& receiver, ID3D11Resource ** ppResource) {
    return ::odx::dri::d3d11::native::Access::ID3D11View_GetResource(receiver, ppResource);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
