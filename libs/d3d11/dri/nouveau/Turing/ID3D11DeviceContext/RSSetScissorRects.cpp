// OpenDX DRI stub generator SHA-256: e11c9e62268f9e25664c1f04cdd3067fa80392ac017a637311d30aa7163dd1d8
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::nouveau::Turing {

/** Uses the shared native implementation of ID3D11DeviceContext::RSSetScissorRects. */
void WINAPI ID3D11DeviceContextStub::RSSetScissorRects(::ID3D11DeviceContext& receiver, unsigned int NumRects, const D3D11_RECT * pRects) {
    return ::odx::dri::d3d11::native::Access::ID3D11DeviceContext_RSSetScissorRects(receiver, NumRects, pRects);
}

} // namespace odx::dri::d3d11::nouveau::Turing
