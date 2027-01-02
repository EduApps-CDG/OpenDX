// OpenDX DRI stub generator SHA-256: 0ff938ff3fb59b898a95c6cc796a7f8207bbd72127ad3efb3ac378e850c2a566
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::nouveau::Turing {

/** Uses the shared native implementation of ID3D11DeviceContext::ClearState. */
void WINAPI ID3D11DeviceContextStub::ClearState(::ID3D11DeviceContext& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11DeviceContext_ClearState(receiver);
}

} // namespace odx::dri::d3d11::nouveau::Turing
