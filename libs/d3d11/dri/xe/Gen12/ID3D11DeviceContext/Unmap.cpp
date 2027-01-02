// OpenDX DRI stub generator SHA-256: db4533afabb7f5a35e2eb1f1d8b8840998bcd9aa25560c2f4c297d35c415bfbf
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::xe::Gen12 {

/** Uses the shared native implementation of ID3D11DeviceContext::Unmap. */
void WINAPI ID3D11DeviceContextStub::Unmap(::ID3D11DeviceContext& receiver, ID3D11Resource * pResource, unsigned int Subresource) {
    return ::odx::dri::d3d11::native::Access::ID3D11DeviceContext_Unmap(receiver, pResource, Subresource);
}

} // namespace odx::dri::d3d11::xe::Gen12
