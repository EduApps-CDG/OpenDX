// OpenDX DRI stub generator SHA-256: 40a05d69e233f892ef7869baef89518218fa09074bfd400e2f29505ee029d4a6
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::xe::Gen12 {

/** Uses the shared native implementation of ID3D11Resource::GetType. */
void WINAPI ID3D11ResourceStub::GetType(::ID3D11Resource& receiver, D3D11_RESOURCE_DIMENSION * pResourceDimension) {
    return ::odx::dri::d3d11::native::Access::ID3D11Resource_GetType(receiver, pResourceDimension);
}

} // namespace odx::dri::d3d11::xe::Gen12
