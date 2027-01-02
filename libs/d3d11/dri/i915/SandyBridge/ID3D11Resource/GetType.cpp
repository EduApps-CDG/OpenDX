// OpenDX DRI stub generator SHA-256: ddc58595fe9b2e1baee56c38a3ef45ea64a43f7d6a844dd5249a00da318d25e8
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::i915::SandyBridge {

/** Uses the shared native implementation of ID3D11Resource::GetType. */
void WINAPI ID3D11ResourceStub::GetType(::ID3D11Resource& receiver, D3D11_RESOURCE_DIMENSION * pResourceDimension) {
    return ::odx::dri::d3d11::native::Access::ID3D11Resource_GetType(receiver, pResourceDimension);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
