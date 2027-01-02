// OpenDX DRI stub generator SHA-256: 3fc1eb0f4853b0f98e5d1227e7de987fa11e4258825f4e388b2eaf0c2e843ab4
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::nouveau::Turing {

/** Uses the shared native implementation of ID3D11DeviceContext::Unmap. */
void WINAPI ID3D11DeviceContextStub::Unmap(::ID3D11DeviceContext& receiver, ID3D11Resource * pResource, unsigned int Subresource) {
    return ::odx::dri::d3d11::native::Access::ID3D11DeviceContext_Unmap(receiver, pResource, Subresource);
}

} // namespace odx::dri::d3d11::nouveau::Turing
