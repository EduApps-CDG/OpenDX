// OpenDX DRI stub generator SHA-256: e28f5ca47b07be3f734c7eb8a587ecba193163fcd0323d13a7418e7e612166f0
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::nouveau::Turing {

/** Uses the shared native implementation of ID3D11Buffer::GetType. */
void WINAPI ID3D11BufferStub::GetType(::ID3D11Buffer& receiver, D3D11_RESOURCE_DIMENSION * pResourceDimension) {
    return ::odx::dri::d3d11::native::Access::ID3D11Buffer_GetType(receiver, pResourceDimension);
}

} // namespace odx::dri::d3d11::nouveau::Turing
