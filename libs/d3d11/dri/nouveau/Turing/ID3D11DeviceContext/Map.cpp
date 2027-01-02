// OpenDX DRI stub generator SHA-256: e80c9e35d1e2db294fbfea4ca065e085ffdd9aa1a515b92ff0674dd4bc72e01d
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::nouveau::Turing {

/** Uses the shared native implementation of ID3D11DeviceContext::Map. */
HRESULT WINAPI ID3D11DeviceContextStub::Map(::ID3D11DeviceContext& receiver, ID3D11Resource * pResource, unsigned int Subresource, D3D11_MAP MapType, unsigned int MapFlags, D3D11_MAPPED_SUBRESOURCE * pMappedResource) {
    return ::odx::dri::d3d11::native::Access::ID3D11DeviceContext_Map(receiver, pResource, Subresource, MapType, MapFlags, pMappedResource);
}

} // namespace odx::dri::d3d11::nouveau::Turing
