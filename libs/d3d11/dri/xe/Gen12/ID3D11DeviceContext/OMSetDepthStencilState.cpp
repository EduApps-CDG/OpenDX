// OpenDX DRI stub generator SHA-256: 8e7bb88291fe4edaefbb07de8e97e9b49c44c1a3749bacb1c32eb913fcc79490
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::xe::Gen12 {

/** Uses the shared native implementation of ID3D11DeviceContext::OMSetDepthStencilState. */
void WINAPI ID3D11DeviceContextStub::OMSetDepthStencilState(::ID3D11DeviceContext& receiver, ID3D11DepthStencilState * pDepthStencilState, unsigned int StencilRef) {
    return ::odx::dri::d3d11::native::Access::ID3D11DeviceContext_OMSetDepthStencilState(receiver, pDepthStencilState, StencilRef);
}

} // namespace odx::dri::d3d11::xe::Gen12
