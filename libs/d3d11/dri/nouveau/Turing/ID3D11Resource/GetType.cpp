// OpenDX DRI stub generator SHA-256: 5a309e170dd08f5ab797d7a4f6121e987d7afb9c918395e62bcdeca651881065
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::nouveau::Turing {

/** Uses the shared native implementation of ID3D11Resource::GetType. */
void WINAPI ID3D11ResourceStub::GetType(::ID3D11Resource& receiver, D3D11_RESOURCE_DIMENSION * pResourceDimension) {
    return ::odx::dri::d3d11::native::Access::ID3D11Resource_GetType(receiver, pResourceDimension);
}

} // namespace odx::dri::d3d11::nouveau::Turing
