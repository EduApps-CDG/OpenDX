// OpenDX DRI stub generator SHA-256: cc9eaa86c9b6f50115986a62ae7b50e559d0b40c50355b0a4f0f53303a8b4522
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::xe::Gen12 {

/** Uses the shared native implementation of ID3D11DeviceContext::ClearState. */
void WINAPI ID3D11DeviceContextStub::ClearState(::ID3D11DeviceContext& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11DeviceContext_ClearState(receiver);
}

} // namespace odx::dri::d3d11::xe::Gen12
