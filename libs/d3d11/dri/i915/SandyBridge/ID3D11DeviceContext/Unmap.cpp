// OpenDX DRI stub generator SHA-256: 5abbeb6df8532a5a8fdd72e07b2ea5266869d4332bf437ed52f12dbc8d72a07f
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::i915::SandyBridge {

/** Uses the shared native implementation of ID3D11DeviceContext::Unmap. */
void WINAPI ID3D11DeviceContextStub::Unmap(::ID3D11DeviceContext& receiver, ID3D11Resource * pResource, unsigned int Subresource) {
    return ::odx::dri::d3d11::native::Access::ID3D11DeviceContext_Unmap(receiver, pResource, Subresource);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
