// OpenDX DRI stub generator SHA-256: a78c26ab3f0cce254ce96cebf4a6a227264d83baace812efde7f29e8d3d83fa8
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::nouveau::Turing {

/** Uses the shared native implementation of ID3D11DeviceContext::PSSetShader. */
void WINAPI ID3D11DeviceContextStub::PSSetShader(::ID3D11DeviceContext& receiver, ID3D11PixelShader * pPixelShader, ID3D11ClassInstance *const * ppClassInstances, unsigned int NumClassInstances) {
    return ::odx::dri::d3d11::native::Access::ID3D11DeviceContext_PSSetShader(receiver, pPixelShader, ppClassInstances, NumClassInstances);
}

} // namespace odx::dri::d3d11::nouveau::Turing
