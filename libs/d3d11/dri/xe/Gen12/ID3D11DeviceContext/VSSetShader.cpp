// OpenDX DRI stub generator SHA-256: 16167f283cbe9aa97dd794c88079e9a7c56f35056847a86b64fa1fe4c1bc4b21
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::xe::Gen12 {

/** Uses the shared native implementation of ID3D11DeviceContext::VSSetShader. */
void WINAPI ID3D11DeviceContextStub::VSSetShader(::ID3D11DeviceContext& receiver, ID3D11VertexShader * pVertexShader, ID3D11ClassInstance *const * ppClassInstances, unsigned int NumClassInstances) {
    return ::odx::dri::d3d11::native::Access::ID3D11DeviceContext_VSSetShader(receiver, pVertexShader, ppClassInstances, NumClassInstances);
}

} // namespace odx::dri::d3d11::xe::Gen12
